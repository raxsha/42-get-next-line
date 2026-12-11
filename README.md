*This activity has been created as part of the 42 curriculum by rmuthuku.*

# get_next_line

## Description

`get_next_line` returns one line at a time from a file descriptor, so a program can read a file or stream line by line without loading it all into memory.
The project is about buffering chunks of a given size, handing back exactly one line per call, and keeping the leftover for the next call without leaking memory.

```c
char *get_next_line(int fd);
```

- Each call returns the next line, including the trailing `\n` if there is one.
- It returns `NULL` at end of file or on error.
- It works for any `BUFFER_SIZE` set at compile time (1, 42, 10000000, ...).
- It works on regular files, `stdin`, and pipes.

## Instructions

**Compile** (replace `main.c` with your own test file):

```
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

**Run:**

```
./gnl
```

## Algorithm

Each call to `get_next_line` does three steps:

1. **Fill:** while the `stash` contains no `\n` and the file hasn't ended, `read` up to `BUFFER_SIZE` bytes into a temporary buffer, null-terminate it, and append it to the `stash` with `join_strs`.
2. **Extract:** copy everything in the `stash` up to and including the first `\n` (or the whole `stash` at EOF) into a new string. That string is the returned `line`.
3. **Trim:** replace the `stash` with whatever follows the `\n`. This leftover is kept for the next call. When the `stash` is empty at the start of a call, the function frees it and returns `NULL`.

## Resources

- Linux man pages: `man 2 read`, `man 2 open`, `man 3 malloc`, `man 3 free`
- *The C Programming Language*, Kernighan & Ritchie (static storage duration, pointers, strings)