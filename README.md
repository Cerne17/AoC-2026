# 🎄 AoC-2026 ⭐

> *Somewhere at the North Pole, an elf just knocked over a stack of puzzle inputs.*
> *Somewhere else, a C++ compiler is warming up its fans.* 🔥

My solutions for [Advent of Code](https://adventofcode.com/) 2026, written in **C++20**, with a small homemade framework so every new day starts with the fun part: solving the puzzle. 🧩

This repo exists to learn, experiment and have fun with code. Expect hot cocoa ☕, segfaults 💥 and the occasional `std::` rabbit hole 🐇.

---

## 🎅 How it works

Each day only writes **one file**: `day-NN/solution.cpp`. It defines a class that inherits from `aoc::Solution` plus a tiny factory, `aoc::make_solution()`.

At build time the Makefile links that file with `api/`. The `main` in `api/` doesn't know which day it is running, and it doesn't need to. 🪄

```mermaid
flowchart LR
    subgraph api["🛠️ api/"]
        main["🚂 main"] --> load["📦 Input::from_file(path)"]
    end

    subgraph day["🍪 day-NN/"]
        parse["🔍 parse(input)"] --> p1["⭐ part1()"]
        parse --> p2["⭐⭐ part2()"]
    end

    load --> parse
```

The day never opens files: it just receives the input and returns answers. *Don't call us, we'll call you.* 📞

---

## 🛷 Quick start

```bash
make new DAY=01        # 🍪 copy the day-XX template into day-01/
# paste the puzzle input   → day-01/io/input.txt
# paste the example        → day-01/examples/input.txt
# paste the example answer → day-01/examples/output.txt  (one answer per line)

make example DAY=01    # 🧪 run on the example
make run DAY=01        # 🌟 run on the real input
```

### 🦌 Every Makefile trick

| Command | What it does |
|---|---|
| `make build DAY=01` | 🔨 Build `build/rel/day-01/solve` (the default target) |
| `make run DAY=01` | 🌟 Run on `day-01/io/input.txt` |
| `make example DAY=01` | 🧪 Run on the example, passing the expected output |
| `make new DAY=01` | 🍪 Create a new day from the template |
| `make test-all` | 🔁 Run the example of every day (regression check for `api/`) |
| `make clean` | 🧹 Sweep the `build/` folder |
| `SAN=1 make run DAY=01` | 🩺 Build with AddressSanitizer + UBSan, for bugs that like to hide |

The `api/` objects are compiled once and shared by every day, so switching days only rebuilds the day itself. ⚡

---

## ✍️ Writing a day

Open `day-NN/solution.cpp` and fill in the blanks:

1. 🔍 **`parse(const aoc::Input &input)`**: turn the raw input into the day's own structs and keep them as members.
2. ⭐ **`part1()`**: compute from those members and return an `aoc::Answer`.
3. ⭐⭐ **`part2()`**: same thing, usually reusing what `parse` already built.

`aoc::Answer` accepts `int`, `long long`, `std::size_t`, `std::string` and string literals, so `return 42;` and `return "Cora";` both just work. 🎀

### 📦 What `aoc::Input` gives you

| Method | Returns | Good for |
|---|---|---|
| `lines()` | every line (`\r` already removed) | most puzzles |
| `blocks()` | groups of lines split by blank lines | "one record per paragraph" puzzles |
| `raw()` | the whole input as a single string | one-line puzzles |

---

## 🧪 The practice day

[`day-99/`](day-99/) holds **The Barter Fair** ([problem](day-99/problem.md)): an original warm-up puzzle about merchants, stalls and finding the cheapest bread in the village. 🍞🧀🍯 It was used to test-drive the framework before the real puzzles. Both stars collected! ⭐⭐

---

## 🗺️ Workshop roadmap

The `api/` grows when a puzzle asks for it, never before. 🌱 New features are only **added**: no signature changes, and new hooks always come with a default, so older days keep compiling.

- [x] 🎀 `Answer`, 📜 `Solution` and the `make_solution` factory
- [x] 📦 `Input` with `lines()`, `blocks()` and `raw()`
- [x] 🦌 Makefile with `new`, `run`, `example` and `test-all`
- [ ] ✅ Runner with automatic PASS/FAIL against `examples/output.txt`
- [ ] 🧵 `parse::ints` / `parse::words` helpers
- [ ] ⏱️ Timing for each part
- [ ] 🗺️ `Grid<T>` + `Point` for the inevitable 2D map puzzles
- [ ] 🧭 BFS / Dijkstra for when the elves get lost

---

## 🤫 A note about inputs

Advent of Code asks people not to share their puzzle inputs, so `day-*/io/input.txt` is in `.gitignore`. 🙈 Bring your own input from [adventofcode.com](https://adventofcode.com/).

---

<p align="center">
Made with ☕, 🎄 and a reasonable amount of <code>-Wall -Wextra -Wpedantic</code>.<br>
Happy coding, and may all your answers be <i>"That's the right answer!"</i> ⭐
</p>
