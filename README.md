# C and MIPS Assembly Programming

Low-level programs I wrote in C and MIPS32 assembly while studying programming and hardware fundamentals in the ITU–SUNY Binghamton Information Systems Engineering program. They focus on binary representation, bitwise operations and how loops and conditions map to machine instructions.

## Contents

| Folder | Program | What it does |
| --- | --- | --- |
| [`bit-manipulation`](bit-manipulation) | `binaryops.c` | Prints 8x8 tables of `i*j`, `i&j` and `i\|j` in binary |
| | `bmult.c` | Prints a multiplication table in 12-bit binary |
| | `bitwise.c` | Shows AND, OR and shift results for two numbers in hex |
| | `to_binary.c` | Converts a decimal, hex or octal number to 8-bit binary |
| [`basics`](basics) | `numbers.c` | Reads n numbers and prints min, max and average |
| | `printhex.c` | Converts command-line arguments to decimal and hex and sums them |
| | `fahrenheit.c` | Fahrenheit to Celsius conversion |
| | `multiplication_table.c` | Formatted 7x7 multiplication table |
| [`mips-assembly`](mips-assembly) | `sum_above_threshold.s` | Sums array elements of 31 or more |
| | `sum_in_range.s` | Sums values between 5 and 210 in a zero-terminated array |

## Building

The C programs compile cleanly with `-Wall -Wextra`:

```bash
make            # builds every C program into bin/
./bin/printhex 10 0x1F 017
echo "4 3.5 9 1 7" | ./bin/numbers
```

Run the `.s` files in [MARS](https://github.com/dpetersanderson/MARS) or SPIM.

## Author

Efe Aynacı · [github.com/efeaynaci](https://github.com/efeaynaci)
