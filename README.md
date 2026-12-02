# Stack-Based Number Order Checker (C)

An interactive console application written in **C** that uses a **Stack (`LIFO` — Last-In, First-Out)** data structure to verify whether a sequence of user-entered integers is in strictly ascending order.

## 🚀 Features
- **Stack Implementation:** Custom array-based stack (`CAPACITY = 10`) with standard `push`, `pop`, `isEmpty`, and `isFull` operations.
- **Order Validation:** Pops elements sequentially from the stack to check if the inputs were entered in ascending order.
- **Automatic Correction:** If the numbers are not sorted, the program sorts a copy of the sequence using **Bubble Sort** and displays the correct ascending order.
- **Interactive Menu Loop:** Allows users to practice with multiple sets of numbers and handles invalid menu inputs safely.

## 🛠️ How to Compile & Run
```bash
gcc stack_number_order_checker.c -o order_checker
./order_checker
