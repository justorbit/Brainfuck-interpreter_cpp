# Brainfuck Interpreter (C++)

A simple Brainfuck interpreter written in C++.

## Features

- Supports all 8 Brainfuck instructions
- Nested loop support
- 255-cell circular memory tape
- 8-bit cells (0–255)
- Character input and output
- Ignores non-instruction characters

## Usage

Compile:

```bash
g++ main.cpp -o brainfuck
```

Run:

```bash
./brainfuck
```

Enter your Brainfuck program when prompted.

## Example

```brainfuck
++++++++[>++++++++<-]>+.
```

Output:

```text
A
```

## Technical Details

- **Language:** C++
- **Memory:** 255 cells
- **Cell range:** 0–255
- **Tape behavior:** Circular

## Notes

This interpreter is intentionally simple. It does not attempt to make Brainfuck easier to understand, because that would defeat the purpose.

The memory tape has 255 cells. That's 255 more than I needed to understand what was happening.

It supports nested loops, because apparently one loop wasn't confusing enough.

The interpreter ignores everything that isn't a Brainfuck instruction. This includes comments, spaces, and probably some of my hopes and dreams.

## Why?

Because writing a Brainfuck interpreter in C++ seemed like a reasonable use of an evening.

It was not.

## License

MIT
