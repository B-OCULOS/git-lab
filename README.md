# Git Lab

A practice repository where I learned Git and GitHub from zero, using VS Code on Windows.

## What is inside

| Folder | What it holds |
|---|---|
| `data-structures/stack` | A stack written in C, using a dynamic array |
| `notes` | My notes on Git commands and branching |

## Run the stack

Requires a C compiler such as `gcc`.

```
git clone https://github.com/B-OCULOS/git-lab.git
cd git-lab
gcc data-structures/stack/stack.c -o data-structures/stack/stack.exe
./data-structures/stack/stack.exe
```

The program asks for numbers to push, then pops and prints them.

## What I practised

- Commits, branches, merges and merge conflicts
- Cloning, fetching and pulling between two copies
- Issues and pull requests
- Tags and releases

## Status

A learning project, not production code. Known limit: the stack does not yet handle a failed memory allocation.