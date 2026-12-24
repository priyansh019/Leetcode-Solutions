# LeetCode Solutions

A growing collection of C++ solutions to LeetCode problems, organized for straightforward browsing and reference.

**309 problem directories** · **324 C++ solution files** · [LeetCode](https://leetcode.com/)

## Repository Overview

Each problem directory contains:

- A problem README with the statement, examples, constraints, and a link to LeetCode.
- One or more C++ implementations.
- A filename based on the LeetCode problem number and title.

```text
<problem-number>-<problem-name>/
├── <Problem-Number>-<Problem-Name>.cpp
└── README.md
```

Problems are ordered numerically by directory name, making it easy to locate implementations or track a study plan.

## Browse the Solutions

- [All problem folders](https://github.com/priyansh019/Leetcode-Solutions/tree/main)
- [Two Sum](./1-two-sum/1-Two-Sum.cpp)
- [Maximum Subarray](./53-maximum-subarray/53-Maximum-Subarray.cpp)
- [Minimum Size Subarray Sum](./209-minimum-size-subarray-sum/209-Minimum-Size-Subarray-Sum.cpp)
- [Subarray Sum Equals K](./560-subarray-sum-equals-k/560-Subarray-Sum-Equals-K.cpp)
- [C++ repository index](./LeetCode/C%2B%2B/README.md)

## Topics and Techniques

Solutions cover a range of fundamental and intermediate data structures and algorithms, including:

- Arrays and matrices
- Strings
- Hash tables and sets
- Sorting and searching
- Two pointers and sliding windows
- Stack and queue patterns
- Prefix sums
- Bit manipulation
- Greedy algorithms
- Dynamic programming
- Mathematical problem solving

## Compile a Solution

This repository does not require an external build system. From the repository root, compile an individual solution with `g++`:

```bash
g++ -std=c++17 -O2 -Wall -Wextra \
  1-two-sum/1-Two-Sum.cpp \
  -o two-sum
```

Then run the compiled program:

```bash
./two-sum
```

Requirements:

- A C++17-compatible compiler
- Standard C++ libraries

## Contributing

Contributions that improve existing solutions or add clear implementations are welcome.

1. Create a branch for the problem or improvement.
2. Use a directory named `<problem-number>-<problem-name>`.
3. Keep the implementation readable and documented when the logic is not obvious.
4. Include or update the problem README.
5. Open a pull request with a brief summary of the change.

## Automation

Problem folders and README files are managed with [LeetPush](https://github.com/LeetPushExtension/LeetPush), a browser extension for syncing LeetCode submissions to GitHub.

## License

No license is currently specified. Please contact the repository owner before reusing substantial portions of this project.
