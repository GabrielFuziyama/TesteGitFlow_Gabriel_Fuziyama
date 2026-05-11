# Roteiro GitFlow do exercício

## Branches principais

```bash
git branch master
git branch staging
git branch develop
```

## Funcionalidade 1

```bash
git checkout develop
git checkout -b feat/calcular-fatorial
# criar teste em test/main.cpp
# implementar assinatura em src/bib.hpp
# implementar código em src/bib.cpp
make run-test
git add .
git commit -m "feat: adiciona calculo de fatorial"
git checkout develop
git merge --no-ff feat/calcular-fatorial
```

## Funcionalidade 2

```bash
git checkout develop
git checkout -b feat/verificar-primo
# criar teste em test/main.cpp
# implementar assinatura em src/bib.hpp
# implementar código em src/bib.cpp
make run-test
git add .
git commit -m "feat: adiciona verificacao de numero primo"
git checkout develop
git merge --no-ff feat/verificar-primo
```

## Após aceite do Product Owner

```bash
git checkout staging
git merge --no-ff develop
git push origin staging
```
