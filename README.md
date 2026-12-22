# C Library Management

A fixed-capacity C17 book inventory with add, lookup, and checkout/return operations.

## Objective
Practice structs, bounded storage, and state validation.

## Technologies Used
C17 standard library.

## Requirements
GCC or Clang.

## Working Principle
Books are identified by unique IDs; an item cannot be checked out twice or returned while already available. Data is in-memory only.

## Implementation
`src/catalog.c` implements catalog functions; tests cover duplicate IDs and transitions.

## Execution Instructions
`gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/catalog.c tests/test_catalog.c -o test && ./test`.

## Circuit Diagram
Not applicable: host-side application.

## Results and Output
Tests use sample titles only; records are not persisted.

## Applications
Learning inventory state models and C structs.

## Future Improvements
Add file persistence, borrower details, and due-date handling.
