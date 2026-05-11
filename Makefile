CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -I./src -I./include -fPIC
SRC_DIR := src
TEST_DIR := test
BIN_DIR := bin

APP_NAME := $(BIN_DIR)/app.exe
TEST_NAME := $(BIN_DIR)/testeRegressivo.exe
STATIC_LIB := $(BIN_DIR)/libbib.a
SHARED_LIB := $(BIN_DIR)/libbib.so
DLL_LIB := $(BIN_DIR)/bib.dll

SRC_FILES := $(wildcard $(SRC_DIR)/*.cpp)
APP_SRC := $(SRC_FILES)
LIB_SRC := $(filter-out $(SRC_DIR)/main.cpp,$(SRC_FILES))

APP_OBJ := $(patsubst $(SRC_DIR)/%.cpp,$(BIN_DIR)/%.o,$(APP_SRC))
LIB_OBJ := $(patsubst $(SRC_DIR)/%.cpp,$(BIN_DIR)/%.o,$(LIB_SRC))

all: dirs $(APP_NAME) $(STATIC_LIB) $(SHARED_LIB) $(DLL_LIB)

dirs:
	mkdir -p $(BIN_DIR)

$(BIN_DIR)/%.o: $(SRC_DIR)/%.cpp $(wildcard $(SRC_DIR)/*.hpp)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(APP_NAME): $(APP_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

$(STATIC_LIB): $(LIB_OBJ)
	ar rcs $@ $^

$(SHARED_LIB): $(LIB_OBJ)
	$(CXX) -shared -o $@ $^

$(DLL_LIB): $(LIB_OBJ)
	$(CXX) -shared -o $@ $^

test: dirs $(TEST_NAME)

$(TEST_NAME): $(TEST_DIR)/main.cpp $(LIB_OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

run-test: test
	./$(TEST_NAME)

clean:
	rm -f $(BIN_DIR)/*.o $(BIN_DIR)/*.a $(BIN_DIR)/*.so $(BIN_DIR)/*.dll $(BIN_DIR)/*.exe

.PHONY: all dirs test run-test clean
