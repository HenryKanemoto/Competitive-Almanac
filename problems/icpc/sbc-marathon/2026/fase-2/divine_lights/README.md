# Divine Lights

Maratona SBC de Programação 2026 — Fase 2 — Problem D

<p align="center">
  <a href="#english"><img src="https://img.shields.io/badge/%F0%9F%87%BA%F0%9F%87%B8-English-blue?style=for-the-badge" alt="English"></a>
  <a href="#português"><img src="https://img.shields.io/badge/%F0%9F%87%A7%F0%9F%87%B7-Portugu%C3%AAs-green?style=for-the-badge" alt="Português"></a>
</p>

---

<a name="english"></a>
<h1 align="center">🇺🇸 English</h1>

---

### Problem

There are `N` lamps, each one initially on (`1`) or off (`0`). A ceremony lasts `N` days. On day `i`, the priest toggles every lamp **except lamp `i`**: lamps that are on are turned off, and lamps that are off are turned on. The lamps keep their state until the next day.

Given the initial state, print the **minimum** and the **maximum** number of lamps that are on at the end of a day. The initial state is not considered.

**Input:** a single string of `N` characters (`1 ≤ N ≤ 2·10^5`). The `i`-th character is `1` if lamp `i` starts on and `0` if it starts off.

**Output:** two integers, the minimum and the maximum, in that order.

| Input  | Output |
|--------|--------|
| `1011` | `1 3`  |
| `11`   | `0 1`  |

### How I got to the solution

**1. Brute force does not work.**
Simulating every day means toggling up to `N - 1` lamps on each of the `N` days, which is `N * N`. With `N = 2·10^5` that is far too slow.

**2. Parity of the positions.**
One idea was to test the parity of the positions. I first tried to fit some formulas that would solve it in `O(1)` or `O(N)`, but none of them worked. The next step came out of that failure: parity really does matter, just not in the way I was trying to use it.

**3. Two kinds of changes.**
Walking through `k` lamps means every lamp gets toggled `k` times. The lamps that were already passed (from `k` backwards) are toggled one time less, because each lamp is skipped on its own day. Since a toggle is binary, toggling one time less is the same as toggling one time more (`1 -> 0 -> 1` changes nothing). So after `k` days there are two changes:

- the **global change**: `k` toggles, applied to every lamp;
- the **path change**: one extra toggle on each lamp from `1` to `k`.

**4. The algorithm.**
Toggling a bit twice leaves it as it was. So an **even** number of global changes does nothing. An **odd** number makes us lose all the `1`s and receive `0`s in their place, which is exactly `n - c`.

The code keeps two values:

- `c`: the number of lamps on **without** counting the global change. It is cumulative, so it carries the path changes of all lamps from `1` to `k`.
- `on`: the number of lamps on **considering** the global change.

On each day `k`, lamp `k` joins the path and gets its extra toggle, so `c` is updated directly:

- if the lamp was `1`, it turns off: `c` decreases by 1;
- if the lamp was `0`, it turns on: `c` increases by 1.

Then the global change is applied only when computing the answer of the day:

- `k` even: `on = c`;
- `k` odd: `on = n - c`.

The minimum and maximum are updated with `on` at each day. `c` starts as the total number of `1`s in the input.

### Complexity

- Time: `O(N)`
- Extra memory: `O(1)`

### Keywords to study

Parity, XOR properties (toggling twice cancels out), prefix sums, running min/max.

---

<a name="português"></a>
<h1 align="center">🇧🇷 Português</h1>

---

### Problema

Existem `N` lâmpadas, cada uma inicialmente acesa (`1`) ou apagada (`0`). Uma cerimônia dura `N` dias. No dia `i`, o sacerdote inverte todas as lâmpadas **exceto a lâmpada `i`**: as acesas apagam e as apagadas acendem. As lâmpadas mantêm o estado até o dia seguinte.

Dado o estado inicial, imprima o **mínimo** e o **máximo** de lâmpadas acesas ao fim de um dia. O estado inicial não é considerado.

**Entrada:** uma única string de `N` caracteres (`1 ≤ N ≤ 2·10^5`). O `i`-ésimo caractere é `1` se a lâmpada `i` começa acesa e `0` se começa apagada.

**Saída:** dois inteiros, o mínimo e o máximo, nessa ordem.

| Entrada | Saída |
|---------|-------|
| `1011`  | `1 3` |
| `11`    | `0 1` |

### Como cheguei na solução

**1. A força bruta não funciona.**
Simular cada dia significa inverter até `N - 1` lâmpadas em cada um dos `N` dias, ou seja, `N * N`. Com `N = 2·10^5`, isso é lento demais.

**2. Paridade das posições.**
Uma das ideias era testar a paridade das posições. Primeiro tentei encaixar algumas fórmulas para resolver em `O(1)` ou `O(N)`, mas nenhuma funcionou. O passo seguinte saiu dessa tentativa: a paridade realmente importa, só que não do jeito que eu estava tentando usar.

**3. Dois tipos de mudança.**
Andar por `k` lâmpadas significa mudar `k` vezes todas as lâmpadas. As lâmpadas que já foram passadas (de `k` para trás) são alternadas uma vez a menos, porque cada lâmpada é pulada no seu próprio dia. Como a mudança é binária, mudar uma vez a menos é o mesmo que mudar uma vez a mais (`1 -> 0 -> 1` não muda nada). Então, depois de `k` dias, temos duas mudanças:

- a **mudança global**: `k` inversões, aplicadas indiscriminadamente em todas as lâmpadas;
- a **mudança do caminho**: uma inversão extra em cada lâmpada de `1` até `k`.

**4. O algoritmo.**
Alterar um binário duas vezes não muda ele. Então uma quantidade **par** de mudanças globais não muda nada. Uma quantidade **ímpar** faz com que a gente perca todos os `1`s e receba `0`s no lugar, o que é representado por `n - c`.

O código mantém dois valores:

- `c`: a quantidade de lâmpadas acesas **sem contar** a mudança global. Ele é cumulativo, então carrega as mudanças do caminho de todas as lâmpadas de `1` até `k`.
- `on`: a quantidade de lâmpadas acesas **considerando** a mudança global.

A cada dia `k`, a lâmpada `k` entra no caminho e recebe a sua inversão extra, então `c` é atualizado diretamente:

- se a lâmpada era `1`, ela apaga: `c` perde 1;
- se a lâmpada era `0`, ela acende: `c` ganha 1.

Depois, a mudança global só é aplicada na hora de calcular a resposta do dia:

- `k` par: `on = c`;
- `k` ímpar: `on = n - c`.

O mínimo e o máximo são atualizados com `on` a cada dia. O `c` começa com o total de `1`s da entrada.

### Complexidade

- Tempo: `O(N)`
- Memória extra: `O(1)`

### Palavras-chave para estudar

Paridade, propriedades do XOR (inverter duas vezes se cancela), soma de prefixos, mínimo e máximo acumulados.