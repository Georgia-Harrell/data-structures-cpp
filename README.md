# Data Structures — C++

Three projects implementing core data structures from scratch in C++ for Troy University's Data Structures course.

---

## Project 1 — Sorted Employee List

A **sorted linked list** implementation with file I/O.

- `SortedEmployeeList.h` / `.cpp` — full class implementation
- Employee struct with name and ID fields
- Operations: `AddEmployee`, `DisplayList`, `ReadDataFromFile`, `IsFull`, `GetLength`, `MakeEmpty`, `ResetList`
- Reads employee data from `EmployeeDataset.txt`

---

## Project 2 — Shooting Range Queue

A **queue** data structure modeling a shooting range waiting system.

- `ShootingRangeQueue.h` / `.cpp` — queue implementation
- Manages shooter check-in, wait times, and lane assignment
- Reads bullet count data from `Week3-bulletCount.txt`

---

## Project 3 — Sorting Algorithm Performance Analysis

Implements and benchmarks **four sorting algorithms** across multiple dataset sizes and orderings.

**Algorithms:** Insertion Sort · Merge Sort · Quick Sort · Selection Sort

**Test cases:** 1, 100, 1,000, and 10,000 elements in ascending, descending, and unsorted order

**Results:**
- `TestSingleRun.png` — baseline single run
- `Test100Runs.png` / `Test1000Runs.png` / `Test10000Runs.png` — scaled performance comparisons
- `Test10000RunsUnsortedList.png` — worst-case unsorted analysis

---

## Tech Stack

**C++** · Dev-C++ (MinGW) · Custom data structure implementations · Performance benchmarking

## Build

Open any `.dev` file in Dev-C++ and press F9, or compile manually:

```bash
g++ -o output Main.cpp *.cpp
```

---

Built for Data Structures coursework at Troy University.
