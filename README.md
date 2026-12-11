# Competitive Programming Almanac · Almanaque de Programação Competitiva

<p align="center">
  <a href="#english"><img src="https://img.shields.io/badge/%F0%9F%87%BA%F0%9F%87%B8-English-blue?style=for-the-badge" alt="English"></a>
  <a href="#português"><img src="https://img.shields.io/badge/%F0%9F%87%A7%F0%9F%87%B7-Portugu%C3%AAs-green?style=for-the-badge" alt="Português"></a>
</p>

## Competitions · Competições

| Competition · Competição | Problems · Problemas | Index · Índice |
|---|---|---|
| ICPC / Maratona SBC 2026 — Fase 2 | 1 | [icpc/sbc-marathon-2026/fase-2](icpc/sbc-marathon-2026/fase-2) |

---

<a name="english"></a>
<h1 align="center">🇺🇸 English</h1>

---

### About

A public collection of the competitive programming problems I have solved or am working on. Each problem has its own folder with the solution and a README explaining how I got to it, including the ideas that did not work.

### How it is organized

```
icpc/
└── sbc-marathon-2026/
    └── fase-2/
        ├── README.md          (index of the phase)
        └── divine-lights/
            ├── README.md      (statement, reasoning, complexity)
            └── solution.cpp
```

The index of each competition lists its problems with topics and status. Status is either `solved` or `in progress`.

### Running a solution

```
g++ -O2 -std=c++17 solution.cpp -o sol
./sol < input.txt
```

### Commit convention

```
np(divine-lights): add solution and readme
fix(divine-lights): correct c update sign
docs(divine-lights): add portuguese section
refactor(divine-lights): rename variables
```

`np` means new problem. The scope is the name of the problem folder.

---

<a name="português"></a>
<h1 align="center">🇧🇷 Português</h1>

---

### Sobre

Uma coleção pública dos problemas de programação competitiva que resolvi ou estou resolvendo. Cada problema tem a sua pasta com a solução e um README explicando como cheguei nela, incluindo as ideias que não funcionaram.

### Como está organizado

```
icpc/
└── sbc-marathon-2026/
    └── fase-2/
        ├── README.md          (índice da fase)
        └── divine-lights/
            ├── README.md      (enunciado, raciocínio, complexidade)
            └── solution.cpp
```

O índice de cada competição lista os problemas com assuntos e status. O status é `resolvido` ou `em andamento`.

### Rodando uma solução

```
g++ -O2 -std=c++17 solution.cpp -o sol
./sol < input.txt
```

### Convenção de commits

```
np(divine-lights): add solution and readme
fix(divine-lights): correct c update sign
docs(divine-lights): add portuguese section
refactor(divine-lights): rename variables
```

`np` significa novo problema (*new problem*). O escopo é o nome da pasta do problema.