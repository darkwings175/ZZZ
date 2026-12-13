DATA STRUCTURES AND ALGORITHMS - 21 C EXPERIMENTS

Each .c file is a separate program with its own main() function. Compile and
run one source file at a time in Turbo C (for example, open a file and use
Compile/Run). The programs use standard C library headers and avoid
compiler-specific extensions, so they are also suitable for other C compilers.

Files:
01 Linked list menu (insert, delete, search, display, count)
02 Linked list copy, concatenate, split, reverse, count
03 Polynomial addition and subtraction with linked lists
04 Stack menu
05 Infix to postfix conversion (single-character operands; + - * / ^ and parentheses)
06 Prefix and postfix evaluation (single-digit operands; + - * / ^)
07 Parenthesis checker for (), [] and {}
08 Linear queue menu
09 Circular queue menu
10 Double ended queue menu
11 Priority queue using array and linked list (smaller number = higher priority)
12 Binary tree construction menu
13 Binary tree preorder, inorder and postorder traversal
14 Binary search tree insert, search, delete and inorder display
15 Binary tree copy, mirror, node count and leaf count
16 Graph DFS and BFS (vertices numbered 0 through n-1; undirected adjacency matrix)
17 Selection and radix sort (radix sort accepts non-negative integers)
18 Max heap and heap sort
19 Optimized bubble sort and insertion sort
20 Binary, Fibonacci and index-sequential search (input must be sorted ascending)
21 Hashing with linear probing, quadratic probing and chaining

For file 13, enter the tree in preorder: node value, then its left subtree,
then its right subtree. Enter -1 for an empty child. File 12 and file 15 use
the same -1 convention when building a tree.

The source uses fixed-size arrays in array-based examples; change each MAX or
SIZE constant if your assignment requires a different capacity.
