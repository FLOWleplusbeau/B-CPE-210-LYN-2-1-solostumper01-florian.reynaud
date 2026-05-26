<div align="center">

# Solo Stumper 1 - countwords
### Epitech - C Programming Essentials | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2024-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-1%2F1_tests-brightgreen?style=for-the-badge)

</div>

A solo stumper exam — timed, individual, closed-book. The subject: count how many times each unique word appears in a string, then print them in reverse insertion order.

## Usage

```bash
./countwords "one two one three two one"
```

```
one: 3
two: 2
three: 1
```

Words are separated by spaces and tabs. Output is in reverse order of first appearance.

## How it works

The program walks the input string character by character, building up a word buffer. When it hits a separator (space or tab), it checks the existing linked list for a matching word. If found, the count is incremented. If not, a new node is created with count 1 and appended to the list.

Once the full string is consumed, `final_print` recurses to the end of the list before printing — that gives the reverse insertion order without needing to reverse the list explicitly.

Each `word_t` node stores a heap copy of the word string and its count. Everything is freed after printing.

## Building

```bash
make
./countwords "your text here"
./countwords    # prints a blank line
```

---

Built as part of my Epitech curriculum (Promo 2028).
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
