# Computer Science & C Programming — Complete Course Book

> Web-readable text edition transcribed from the supplied 21-page PDF. The original page layout and embedded visuals are not reproduced in this text edition; where diagrams or visual formatting matter, consult the source PDF.

<PARSED TEXT FOR PAGE: 1 / 21>

                          COMPUTER SCIENCE
                          & C PROGRAMMING
                          A complete learning path from beginner to advanced




      10 modules · C17 · Data Structures · Algorithms · Systems Programming · Software
                                         Engineering




     A practical textbook with explanations, C examples, exercises, reference material, and
                                        capstone projects.




Computer Science & C Programming                                                              1

<PARSED TEXT FOR PAGE: 2 / 21>

 A complete learning path from beginner to advanced
 10 modules · C17 · Computer architecture · Memory · Data structures · Algorithms · Systems programming ·
 Software engineering

 ### How to use this book

 This book is a practical course, not a reference to read once. For each topic: (1) explain the idea in your own words, (2)
 trace examples by hand, (3) compile with warnings, (4) change the program and predict its output, (5) complete exercises
 without copying, and (6) record mistakes and what they taught you.

 Recommended setup: Windows, Visual Studio Build Tools with the *Desktop development with C++* workload, Visual
 Studio Code, and Microsoft's C/C++ extension. Use a Developer PowerShell for Visual Studio terminal so MSVC is
 configured. Compile with C17:
   cl /nologo /std:c17 /W4 /Zi program.c /Fe:program.exe
   .\program.exe

 If cl is not recognised, use Developer PowerShell rather than an ordinary terminal. Install the MSVC x64/x86 build tools
 and a Windows SDK if missing. C is portable, but some type sizes and system APIs vary by platform; check sizeof rather
 than assuming.




Computer Science & C Programming                                                                                              2

<PARSED TEXT FOR PAGE: 3 / 21>

 MODULE 01 — C FOUNDATIONS
 1.1 Programs, inputs, processing, outputs
 A program is a finite set of instructions that transforms data. A useful model is Input → Process → Output. Input may
 come from a keyboard, file, network, or another program. Processing transforms that input. Output may be displayed,
 stored, or transmitted.

 1.2 Your first C program
   #include <stdio.h>

   int main(void)
   {
       printf("Hello, World!\n");
       return 0;
   }

 #include <stdio.h> makes standard I/O declarations available. main is the entry point in a hosted C program. Braces
 delimit a block. printf writes formatted output. \n adds a newline. Returning zero indicates successful termination.

 1.3 Compilation
 C source is translated before execution. A typical pipeline is:

  • Preprocessing: expands include directives and macros.

  • Compilation: translates C into lower-level code.

  • Assembly: produces object code.

  • Linking: combines object files and libraries into an executable.

  • Loading: the operating system creates a process and starts the program.

 The compiler can diagnose errors and warnings, but a successful build does not prove that the program is correct.

 1.4 Variables and types
 A variable is a named object with a type, lifetime, and storage. Common types include char, short, int, long, long
 long, float, double, and pointer types. Types determine representation and permitted operations. Exact sizes are
 implementation-dependent.
   #include <stdio.h>

   int main(void)
   {
       int age = 20;
       double average = 72.5;
       char initial = 'T';

       printf("Age: %d\n", age);
       printf("Average: %.1f\n", average);
       printf("Initial: %c\n", initial);
       printf("Size of int: %zu bytes\n", sizeof age);
       return 0;
   }

 Common printf specifiers: %d for int, %u for unsigned int, %f for double, %c for a character, %s for a string, %zu
 for size_t, and %p for a pointer (passed as void *). A mismatch between a format specifier and argument type can
 cause undefined behaviour.

 1.5 Operators and integer arithmetic
 Arithmetic operators are +, -, *, /, and %. When both operands of / are integers, the fractional part is discarded toward
 zero: 7 / 2 is 3. With floating operands, 7.0 / 2.0 is 3.5. % computes an integer remainder.
   int total = 16;
   int digit = total % 10;     /* 6 */




Computer Science & C Programming                                                                                             3

<PARSED TEXT FOR PAGE: 4 / 21>

   int carry = total / 10;      /* 1 */

 This quotient/remainder pattern is useful for extracting decimal digits and implementing addition with carry.

 1.6 Input
   #include <stdio.h>

   int main(void)
   {
       int number;
       printf("Enter an integer: ");

       if (scanf("%d", &number) != 1) {
           puts("Invalid integer input.");
           return 1;
       }

       printf("You entered %d\n", number);
       return 0;
   }

 scanf needs the address of the object it will fill, so we pass &number. Check its return value. For robust line-oriented
 input, use fgets and parse with strtol.

 1.7 Conditions, loops, functions, scope
 Use if/else to select a path. Use for when the iteration structure is known, while when repetition depends on a
 condition, and do/while when the body must run at least once.
   int absolute_value(int x)
   {
       if (x < 0) return -x;
       return x;
   }

   for (int i = 0; i < 5; i++) {
       printf("%d\n", i);
   }

 A function has a return type, name, parameters, and body. A local variable's scope is the region where its name is visible;
 its lifetime is how long its object exists. Scope and lifetime are related but not identical.

 ### Module 01 exercises

  • Read two integers and print sum, difference, product, quotient, and remainder. Handle division by zero.

  • Convert Celsius to Fahrenheit.

  • Write a function returning the larger of two integers.

  • Print a multiplication table using nested loops.

  • Explain declaration, definition, and initialisation.




Computer Science & C Programming                                                                                               4

<PARSED TEXT FOR PAGE: 5 / 21>

 MODULE 02 — COMPUTER ARCHITECTURE
 2.1 The machine beneath C
 A computer combines a processor, memory, persistent storage, input/output devices, and interconnects. A CPU
 repeatedly fetches, decodes, and executes instructions. Modern processors overlap and reorder work, but this model is a
 useful foundation.

 2.2 Registers, cache, RAM, storage
 Registers are very small, fast storage locations inside the CPU for operands, addresses, and intermediate values. Caches
 keep frequently used data close to the processor. RAM stores active program code and data. Persistent storage retains
 information when power is off. Faster storage is generally smaller and more expensive per byte.

 2.3 Bits, bytes, binary, hexadecimal
 A bit is 0 or 1. A byte is commonly eight bits. Binary is base two; hexadecimal is base sixteen. One hexadecimal digit
 represents four bits: 0xA is 1010■. An unsigned n-bit value ranges from 0 to 2■−1.

 2.4 Signed integers
 Modern general-purpose machines commonly use two's-complement signed integers. For n bits, the range is −2■■¹ to
 2■■¹−1. C's exact-width types such as int32_t are available when the implementation supports them. Signed overflow
 is undefined behaviour in C. Unsigned arithmetic wraps modulo 2■.

 2.5 From C expression to instruction
 The compiler maps expressions to machine instructions. An addition may use registers; an array access may calculate an
 address and load from memory. Optimisation may remove or combine operations while preserving observable program
 behaviour.

 ### Module 02 exercises

  • Convert 45 from decimal to binary and hexadecimal.

  • Convert 110101■ to decimal.

  • State the range of an 8-bit unsigned value.

  • Explain why a CPU register is not the same thing as a C variable.

  • Use sizeof to inspect types on your system and record the results.




Computer Science & C Programming                                                                                            5

<PARSED TEXT FOR PAGE: 6 / 21>

 MODULE 03 — MEMORY AND POINTERS
 3.1 Objects and addresses
 An object occupies storage during its lifetime. &object obtains its address. A pointer stores a reference to an object or
 function; it is not the target object itself. *pointer accesses the object designated by a valid pointer.
   int score = 90;
   int *p = &score;
   *p = 95;             /* changes score */
   printf("%d\n", score);

 Think of score as a box containing 90. p is another box containing the address of score. *p means follow that address
 and access the target.

 3.2 Arrays and pointer arithmetic
 Array elements are contiguous. In most expressions, an array expression converts to a pointer to its first element. Pointer
 arithmetic is defined within an array and one element past its end. The one-past pointer can be used as an end marker but
 must not be dereferenced.
   int values[4] = {10, 20, 30, 40};
   int *p = values;
   printf("%d\n", *(p + 2)); /* 30 */

 values[i] is defined in terms of pointer arithmetic and indirection.

 3.3 Stack and heap
 The C standard describes storage durations; it does not require a physical stack or heap. In common implementations,
 function-call frames use stack-like storage, while dynamic allocations come from a heap-like area. Dynamic allocation uses
 malloc, calloc, realloc, and free from <stdlib.h>.
   #include <stdlib.h>

   int *numbers = malloc(5 * sizeof *numbers);
   if (numbers == NULL) {
       return 1;
   }
   for (int i = 0; i < 5; i++) numbers[i] = i * 10;
   free(numbers);
   numbers = NULL;

 Every successful allocation needs a clear ownership and release strategy. Never dereference a null, uninitialised,
 dangling, or invalid pointer. Never access beyond an object's bounds or free the same allocation twice.

 3.4 Common memory errors
  • Memory leak: allocated storage is no longer reachable and cannot be released.

  • Use-after-free: accessing an object after its allocated lifetime ended.

  • Double free: releasing the same allocation more than once.

  • Buffer overflow: accessing outside an object's bounds.

  • Uninitialised read: using an indeterminate value.

  • Null dereference: accessing through a null pointer.

 3.5 Structs and linked lists
   struct Node {
       int value;
       struct Node *next;
   };

 A linked list stores elements in nodes connected by pointers. Traversal follows next. Accessing the kth element takes
 O(n), while insertion after a known node can take O(1). Use . with a struct object and -> with a pointer to a struct.



Computer Science & C Programming                                                                                               6

<PARSED TEXT FOR PAGE: 7 / 21>

 ### Module 03 exercises

  • Draw a memory diagram for an integer and a pointer to it.

  • Write a function that swaps two integers using pointers.

  • Allocate, fill, print, and free a dynamic array.

  • Build a singly linked list with append, search, and free operations.

  • Explain why returning the address of a local automatic variable is invalid.




Computer Science & C Programming                                                  7

<PARSED TEXT FOR PAGE: 8 / 21>

 MODULE 04 — DATA STRUCTURES
 4.1 Choosing a structure
 A data structure organises information to support operations. Choose it based on required operations, input size, ordering,
 memory overhead, and mutation patterns. Complexity describes growth, not exact runtime.

 4.2 Arrays and strings
 Arrays provide contiguous storage and constant-time indexing. C strings are character arrays terminated by '\0'; the
 terminator needs storage too. strlen, strcmp, and memcpy are declared in <string.h>. Ensure destination buffers are
 large enough and never assume input fits.

 4.3 Linked lists
 Singly linked lists allow sequential traversal and flexible insertion/removal when the relevant node is known. They require
 pointer storage and often have poorer cache locality than arrays. Variants include doubly linked and circular lists.

 4.4 Stacks and queues
 A stack is last-in, first-out (LIFO): push and pop at the top. A queue is first-in, first-out (FIFO): enqueue at the rear and
 dequeue at the front. Both can be implemented with arrays or linked nodes. Stacks support parsing and depth-first search;
 queues support breadth-first search and scheduling.

 4.5 Hash tables
 A hash table maps keys to positions using a hash function. Different keys can collide. Common collision strategies are
 separate chaining and open addressing. Expected lookup and insertion can be O(1) with a suitable hash and controlled
 load factor; worst-case behaviour can be O(n).

 4.6 Trees and heaps
 Trees model hierarchy. A binary search tree maintains an ordering invariant; balanced variants keep height O(log n). A
 binary heap is a complete binary tree commonly stored in an array. It provides access to the minimum/maximum in O(1),
 and insertion/removal in O(log n).

 4.7 Graphs
 A graph contains vertices and edges. It may be directed/undirected and weighted/unweighted. An adjacency list stores
 each vertex's neighbours and is efficient for sparse graphs. An adjacency matrix uses O(V²) space and provides
 constant-time edge-existence checks.

 ### Module 04 exercises

  • Implement a fixed-size array stack with overflow and underflow checks.

  • Implement a circular queue.

  • Compare array and linked-list insertion at the front and end.

  • Build a hash table using separate chaining.

  • Represent a road network as an adjacency list.




Computer Science & C Programming                                                                                                 8

<PARSED TEXT FOR PAGE: 9 / 21>

 MODULE 05 — ALGORITHM FUNDAMENTALS
 5.1 Algorithm design
 An algorithm is a finite, well-defined procedure for a class of problems. Start with precise input/output definitions,
 constraints, examples, and edge cases. Write pseudocode before committing to implementation details.

 5.2 Searching
 Linear search checks elements one by one: O(n). Binary search halves a sorted search interval each step: O(log n). Binary
 search requires sorted data or another proven monotonic condition.
   int binary_search(const int a[], int n, int target)
   {
       int left = 0, right = n; /* half-open interval */
       while (left < right) {
           int mid = left + (right - left) / 2;
           if (a[mid] < target) left = mid + 1;
           else right = mid;
       }
       return (left < n && a[left] == target) ? left : -1;
   }


 5.3 Sorting
 Bubble, selection, and insertion sort are useful teaching algorithms with O(n²) worst-case time. Merge sort runs in O(n log
 n) time and uses additional storage. Quicksort has average O(n log n) but worst-case O(n²) without safeguards. Heapsort
 guarantees O(n log n). A stable sort preserves the relative order of equal-key elements.

 5.4 Recursion and iteration
 A recursive function solves a problem through smaller instances. It needs a base case and progress toward it. Calls
 consume execution resources, often stack frames. Iteration uses loops and can avoid deep call stacks.

 5.5 Big O
 Big O describes an asymptotic upper bound on growth. Common classes:

  • O(1): constant work.

  • O(log n): repeatedly halve the problem.

  • O(n): one pass.

  • O(n log n): logarithmic levels of linear work.

  • O(n²): often nested full scans.

  • O(2■): exploring all subsets or binary choices.

 Ignore constants and lower-order terms for asymptotic classification, but remember they can matter in real performance.
 Analyse auxiliary space separately from time.

 5.6 Correctness and invariants
 A loop invariant is a statement true before and after every iteration. Prove initialisation, maintenance, and termination. A
 complete correctness argument also establishes that the algorithm terminates and its final state satisfies the specification.

 ### Module 05 exercises

  • Implement linear and binary search; test empty and one-element arrays.

  • Implement insertion sort and explain its invariant.

  • Count dominant operations in nested loops.

  • Compare recursive and iterative factorial.




Computer Science & C Programming                                                                                                 9

<PARSED TEXT FOR PAGE: 10 / 21>

  • State a loop invariant for finding the maximum element.




Computer Science & C Programming                              10

<PARSED TEXT FOR PAGE: 11 / 21>

 MODULE 06 — PROBLEM-SOLVING PATTERNS
 6.1 A repeatable process
  • Restate the task and identify inputs/outputs.

  • Read constraints and estimate feasible complexity.

  • Work through a small example by hand.

  • Identify a data structure or pattern.

  • Write pseudocode and state an invariant.

  • Implement boundary cases carefully.

  • Test, debug, and analyse time and space.

 6.2 Two pointers
 Two pointers maintain two positions in a sequence. They may move toward each other in sorted data, or move at different
 speeds. Uses include pair-sum in sorted arrays, in-place duplicate removal, and partitioning.
   int has_pair_sum(const int a[], int n, int target)
   {
       int left = 0, right = n - 1;
       while (left < right) {
           int sum = a[left] + a[right];
           if (sum == target) return 1;
           if (sum < target) left++;
           else right--;
       }
       return 0;
   }

 This illustrative version assumes positive n and that the sum fits in int. A robust version must handle empty input and
 possible overflow.

 6.3 Sliding window
 A sliding window maintains a contiguous range. Fixed-size windows add the incoming item and remove the outgoing item.
 Variable-size windows expand and shrink while maintaining a condition. The common sum-based method often relies on
 non-negative values; negative values can break the monotonic reasoning.

 6.4 Prefix sums
 Let P[k] be the sum of the first k elements. Then the sum of half-open range [l, r) is P[r] − P[l]. Build prefix sums in O(n),
 then answer each range query in O(1). Choose a wide enough integer type to avoid overflow.

 6.5 Binary search on an answer
 Sometimes the answer is the smallest or largest value for which a feasibility condition changes monotonically. Search the
 answer space and implement a feasibility test. Prove monotonicity before applying binary search.

 6.6 Fast and slow pointers
 A slow pointer advances one step while a fast pointer advances two. In a linked list, this detects a cycle because the
 pointers eventually meet if a cycle exists. It can also locate the middle node. Check pointers before dereferencing them.

 6.7 Hashing
 A hash set or map supports fast membership and key-value lookup on average. In C, implement or use a hash-table
 library. Define key equality, collision handling, and memory ownership.

 ### Module 06 exercises




Computer Science & C Programming                                                                                                  11

<PARSED TEXT FOR PAGE: 12 / 21>

  • Solve pair-sum in a sorted array with two pointers.

  • Find the maximum sum of any fixed-size window.

  • Answer range-sum queries using prefix sums.

  • Detect a linked-list cycle with fast/slow pointers.

  • Count integer frequencies with a hash table.




Computer Science & C Programming                          12

<PARSED TEXT FOR PAGE: 13 / 21>

 MODULE 07 — ADVANCED ALGORITHMS
 7.1 Greedy algorithms
 A greedy algorithm makes a locally optimal choice at each step. It is correct only when the problem structure supports that
 choice. Prove correctness with an exchange argument, cut property, or another appropriate proof. A plausible rule is not a
 proof.

 7.2 Backtracking
 Backtracking explores a decision tree: choose, recurse, then undo the choice. Pruning avoids branches that cannot lead to
 a valid or better solution. Typical problems include permutations, subsets, constraint puzzles, and path exploration.
   void search(int depth)
   {
       if (depth == n) {
           /* process one complete candidate */
           return;
       }

       for (int choice = 0; choice < n; choice++) {
           if (allowed(choice)) {
               make_choice(choice);
               search(depth + 1);
               undo_choice(choice);
           }
       }
   }

 This is a structural template, not a complete program: define n, allowed, make_choice, and undo_choice for the
 problem.

 7.3 Dynamic programming
 Dynamic programming applies when subproblems overlap and the problem has optimal substructure. Define a state
 precisely, write a recurrence, establish base cases, and choose an evaluation order. Memoisation caches recursive
 results; tabulation fills a table iteratively. Optimise memory only after the recurrence is correct.

 7.4 Graph traversal
 Depth-first search explores deeply before backtracking. Breadth-first search explores in layers and finds shortest paths in
 unweighted graphs. With adjacency lists, both take O(V + E) time when vertices and edges are processed a constant
 number of times.

 7.5 Shortest paths
 BFS handles unweighted graphs. Dijkstra handles non-negative edge weights, often with a priority queue. Bellman–Ford
 supports negative edges and can detect reachable negative cycles. Choose an algorithm whose assumptions match the
 graph.

 7.6 Minimum spanning trees
 A minimum spanning tree connects all vertices of a connected, undirected, weighted graph with minimum total weight and
 no cycles. Kruskal sorts edges and uses disjoint-set union. Prim grows a tree using a priority queue.

 ### Module 07 exercises

  • Generate all subsets with backtracking.

  • Solve a grid path problem with DFS and visited-state tracking.

  • Compute Fibonacci with recursion, memoisation, and tabulation.

  • Find shortest paths in an unweighted graph with BFS.

  • Explain why Dijkstra is not generally correct with negative edges.




Computer Science & C Programming                                                                                               13

<PARSED TEXT FOR PAGE: 14 / 21>

Computer Science & C Programming   14

<PARSED TEXT FOR PAGE: 15 / 21>

 MODULE 08 — ADVANCED C
 8.1 Headers and translation units
 A header declares interfaces shared across source files. A source file defines functions and objects. Include guards
 prevent repeated inclusion. Compile source files separately and link object files.
   /* math_utils.h */
   #ifndef MATH_UTILS_H
   #define MATH_UTILS_H
   int add(int a, int b);
   #endif

   /* math_utils.c */
   #include "math_utils.h"
   int add(int a, int b) { return a + b; }


 8.2 Function pointers
 A function pointer stores the address of a function with a compatible type. It supports callbacks, dispatch tables, and
 generic comparison routines.
   int add(int a, int b) { return a + b; }
   int (*operation)(int, int) = add;
   int result = operation(4, 5);


 8.3 Bit manipulation
 Bitwise operators are &, |, ^, ~, <<, and >>. They are useful for flags, masks, and low-level protocols. Prefer unsigned
 types for bit-level work. Never shift by a negative count or by a count greater than or equal to the operand width.
   unsigned flags = 0u;
   flags |= 1u << 2;                 /* set bit 2 */
   int enabled = (flags & (1u << 2)) != 0u;
   flags &= ~(1u << 2);              /* clear bit 2 */


 8.4 File handling
 The standard I/O library provides FILE * streams and functions such as fopen, fgets, fprintf, fread, fwrite, and
 fclose. Check return values, handle errors, and close files you successfully open. Binary formats need explicit decisions
 about byte order, field sizes, and versioning; raw struct dumps are not automatically portable.

 8.5 Debugging and memory safety
 Compile with strong warnings. Use a debugger to inspect variables and call stacks. Create small reproducible test cases.
 Where available, use AddressSanitizer and UndefinedBehaviorSanitizer. Compiler and platform support differs.

 Safety checklist: initialise objects; check allocation and I/O results; validate lengths and indices; document ownership;
 prevent overflow in size calculations; use correct format specifiers; release resources exactly once; keep functions and
 interfaces small.

 ### Module 08 exercises

  • Split a calculator into a header and multiple source files.

  • Create a function-pointer operation dispatcher.

  • Store and load records from a text file.

  • Implement a bit-flag permissions system.

  • Debug a deliberately introduced out-of-bounds access.




Computer Science & C Programming                                                                                             15

<PARSED TEXT FOR PAGE: 16 / 21>

 MODULE 09 — SYSTEMS PROGRAMMING
 9.1 Operating-system responsibilities
 An operating system manages processes, memory, files, devices, permissions, and scheduling. Applications use APIs and
 system calls to request services. The C standard library is portable; APIs such as Win32 and POSIX are platform-specific.

 9.2 Processes and virtual memory
 A process is an executing program with its own virtual address space and operating-system resources. Virtual memory
 gives each process an address-space abstraction. Hardware and the OS translate virtual addresses to physical memory
 and enforce permissions. A pointer is meaningful in the process context in which it is used.

 9.3 Threads and concurrency
 A thread is an execution path within a process. Threads share the process address space. Unsynchronised conflicting
 accesses can create data races; in C, a data race results in undefined behaviour. Mutexes protect critical sections.
 Condition variables coordinate waiting and notification.

 9.4 Deadlocks
 Deadlock can occur when threads wait cyclically for resources. Prevention strategies include consistent lock ordering,
 limiting lock scope, avoiding unnecessary nested locks, and clear ownership. Concurrency also introduces starvation,
 contention, and false sharing.

 9.5 Networking
 Networking moves data between endpoints using layered protocols. IP addresses identify interfaces. TCP provides a
 reliable ordered byte stream; UDP provides datagrams without TCP's delivery guarantees. TCP does not preserve
 application message boundaries, so applications must define framing.

 9.6 Sockets
 A socket is a communication endpoint. A TCP server typically creates a socket, binds, listens, accepts clients, reads/writes
 bytes, and closes connections. A client creates a socket and connects. Windows uses Winsock, which requires
 initialisation and cleanup; POSIX systems use different APIs.

 9.7 System calls and errors
 System calls cross from user mode into kernel services. Library wrappers often provide the interface. Check error
 indicators, preserve useful error details, and design cleanup paths for partial failure.

 ### Module 09 exercises

  • Draw a process lifecycle from creation to termination.

  • Explain process versus thread.

  • Identify and protect a shared-counter data race.

  • Design a simple line-based client/server protocol.

  • Explain why one TCP read may contain only part of an application message.




Computer Science & C Programming                                                                                            16

<PARSED TEXT FOR PAGE: 17 / 21>

 MODULE 10 — ENGINEERING AND MASTERY
 10.1 Architecture and decomposition
 Architecture divides a system into components with clear responsibilities and interfaces. Separate domain logic from
 input/output, keep dependencies explicit, and design modules for independent testing. Avoid both one giant function and
 unnecessary abstraction.

 10.2 Testing
 Unit tests check small pieces of behaviour. Integration tests check collaboration. System tests validate end-to-end
 behaviour. Include normal cases, boundaries, invalid input, failure paths, and regressions. Tests provide evidence, not a
 mathematical guarantee of correctness.

 10.3 Profiling
 Measure before optimising. Profilers identify where time and memory are spent. Distinguish algorithmic inefficiency from
 implementation overhead, I/O wait, and cache effects. Optimise the bottleneck, preserve correctness, and measure again
 on representative inputs.

 10.4 Complexity-driven optimisation
 Improve the algorithm first when growth rate is the bottleneck. Replacing O(n²) work with O(n log n) often matters more
 than micro-optimising a loop. Then consider data layout, allocation frequency, cache locality, and constant factors.

 10.5 Version control and collaboration
 Use Git with small, meaningful commits. Write useful commit messages, review changes, and keep builds reproducible.
 Document how to build, test, run, and configure the project. Treat warnings and failing tests as problems to understand.

 10.6 Capstone projects
  • Contact manager: dynamic storage, search, sorting, and file persistence.

  • Text analyser: file I/O, strings, hash tables, and frequency statistics.

  • Mini shell: command parsing, process creation, and platform-specific APIs.

  • Graph route planner: adjacency lists, BFS/Dijkstra, and path reconstruction.

  • Multithreaded file indexer: worker threads, queues, synchronisation, and profiling.

 Definition of done: requirements documented; clean build works; warnings understood; tests cover core and edge cases;
 ownership is documented; performance is measured; README explains architecture, build, usage, and tests.




Computer Science & C Programming                                                                                             17

<PARSED TEXT FOR PAGE: 18 / 21>

 APPENDIX A — C QUICK REFERENCE
  Type/value                                                   printf example

  int                                                          %d

  unsigned int                                                 %u

  long                                                         %ld

  long long                                                    %lld

  double                                                       %f or %.2f

  char                                                         %c

  string (char *)                                              %s

  size_t                                                       %zu

  pointer                                                      %p (pass as void *)


 Useful headers:

  • <stdio.h> — formatted I/O and files.

  • <stdlib.h> — allocation, conversions, process utilities.

  • <string.h> — string and memory operations.

  • <stdint.h> — exact-width integer types when available.

  • <stdbool.h> — bool, true, false.

  • <stddef.h> — size_t, ptrdiff_t, NULL.

  • <math.h> — mathematical functions.

  • <assert.h> — assertions.

  • <errno.h> — error reporting conventions.

 Remember: printf receives values; scanf generally receives pointers. Always check input and output results.




Computer Science & C Programming                                                                               18

<PARSED TEXT FOR PAGE: 19 / 21>

 APPENDIX B — COMPLEXITY REFERENCE
  Complexity                              Typical example                          Growth intuition

  O(1)                                    Array indexing                           Constant work

  O(log n)                                Binary search                            Repeated halving

  O(n)                                    Linear scan                              One pass

  O(n log n)                              Merge sort                               Logarithmic levels of linear work

  O(n²)                                   All pairs                                Nested full scans

  O(2■)                                   Enumerating subsets                      Two choices per element


 These are common patterns, not automatic labels. Analyse actual loops, recursion, data-structure operations, and input
 assumptions.




Computer Science & C Programming                                                                                          19

<PARSED TEXT FOR PAGE: 20 / 21>

 APPENDIX C — WORKED PROBLEM: ADD TWO
 NUMBERS
 The linked-list problem stores each number in reverse digit order. Each node contains one decimal digit. Add
 corresponding digits and carry as in column arithmetic.
   #include <stdlib.h>

   struct ListNode {
       int val;
       struct ListNode *next;
   };

   struct ListNode *addTwoNumbers(struct ListNode *l1,
                                  struct ListNode *l2)
   {
       struct ListNode dummy = {0, NULL};
       struct ListNode *tail = &dummy;
       int carry = 0;

       while (l1 != NULL || l2 != NULL || carry != 0) {
           int x = (l1 != NULL) ? l1->val : 0;
           int y = (l2 != NULL) ? l2->val : 0;
           int total = x + y + carry;
           int digit = total % 10;
           carry = total / 10;

           struct ListNode *node = malloc(sizeof *node);
           if (node == NULL) {
               /* Production code should free the partial result. */
               return NULL;
           }
           node->val = digit;
           node->next = NULL;
           tail->next = node;
           tail = node;

           if (l1 != NULL) l1 = l1->next;
           if (l2 != NULL) l2 = l2->next;
       }
       return dummy.next;
   }

 The dummy node simplifies construction: the first result node is attached to dummy.next, while tail always points to the
 last node. The loop continues while either input has digits or a carry remains. For input lengths m and n, time is O(m+n),
 equivalently O(max(m,n)); output storage is O(max(m,n)) in the worst case. On LeetCode, the platform usually supplies the
 ListNode definition and signature; do not redefine the supplied struct.




Computer Science & C Programming                                                                                          20

<PARSED TEXT FOR PAGE: 21 / 21>

 APPENDIX D — GLOSSARY AND 24-WEEK STUDY PLAN
  Term                                                          Meaning

  Algorithm                                                     Finite procedure for solving a problem

  Array                                                         Contiguous sequence of elements

  Compiler                                                      Translates source into lower-level representation

  Data race                                                     Conflicting unsynchronised concurrent accesses, at least
                                                                one a write

  Heap                                                          Common name for dynamically allocated storage

  Invariant                                                     Property maintained during an algorithm or loop

  Pointer                                                       Object holding a reference/address

  Process                                                       Program in execution with resources and address space

  Recursion                                                     Solving a problem through smaller instances

  Stack                                                         LIFO structure; also a common call-frame implementation
                                                                area

  Undefined behaviour                                           C execution for which the standard imposes no
                                                                requirements


 Suggested 24-week pace

  • Weeks 1–3: Modules 1–2; write small programs daily.

  • Weeks 4–5: Module 3; practise pointers and allocation.

  • Weeks 6–8: Module 4; implement core structures.

  • Weeks 9–10: Module 5; analyse and prove algorithms.

  • Weeks 11–13: Module 6; solve pattern-based problems.

  • Weeks 14–16: Module 7; implement advanced algorithms.

  • Weeks 17–18: Module 8; build multi-file C projects.

  • Weeks 19–20: Module 9; study processes, threads, and sockets.

  • Weeks 21–24: Module 10; complete and document a capstone.

 A strong target is consistency rather than rushing. For each topic, explain the idea, implement it without copying, test edge
 cases, and state its time and space complexity.




Computer Science & C Programming                                                                                             21
