# Linked Lists in C

A small collection of singly linked list implementations written in C. Each
program is a self-contained, menu-driven console app that lets you build a list
of characters interactively.

## Contents

| File | Description |
| --- | --- |
| `CustomLinkedList.c` | A basic singly linked list. New nodes are always inserted at the **head** (LIFO / stack-like ordering). |
| `OrderedLinkedList.c` | A **sorted** singly linked list. New nodes are inserted in ascending order by character value. |

## The node

Both programs share the same node definition:

```c
typedef struct listNode {
    char data;
    struct listNode *nextptr;
} ListNode;
```

## Operations

Each program exposes the same three core operations plus an exit option:

- **Add** — allocate a new node and insert it into the list.
  - `CustomLinkedList.c`: inserts at the head.
  - `OrderedLinkedList.c`: inserts in sorted position.
- **Delete** — remove the node at the head of the list and free its memory.
- **Print** — walk the list and print each node's index and value.

## Building

Compile either file with any C compiler. Using `gcc`:

```sh
gcc CustomLinkedList.c -o custom_list
gcc OrderedLinkedList.c -o ordered_list
```

## Running

Run the compiled program and follow the on-screen menu:

```sh
./custom_list
```

You'll be prompted to pick an option:

```
Please Pick One

1 : add a node

2 : delete a node

3 : print list

4 : Exit
```

Enter a number to choose an action. When adding a node you'll be asked for a
single character to store.

### Example session

```
1            # add a node
a            # store 'a'
1            # add a node
b            # store 'b'
3            # print list
Node 1 is : b
Node 2 is : a
4            # exit
```

(In `CustomLinkedList.c` the most recently added node appears first; in
`OrderedLinkedList.c` nodes are printed in sorted order regardless of insertion
sequence.)

## Notes

These are learning exercises in C — pointers, dynamic memory (`malloc`/`free`),
and singly linked list traversal.
