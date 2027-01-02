<p align="center">
  <h1 align="center">⚡ LeetCode Solutions & DSA Archive</h1>
  <p align="center">
    <strong>A structured repository of daily LeetCode solutions written in modern C++, focused on optimal time & space complexity, pattern recognition, and technical interview preparation.</strong>
  </p>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/LeetCode-DSA%20Practice-FFA116?style=for-the-badge&logo=leetcode&logoColor=black" alt="LeetCode" />
  <a href="https://github.com/muskanji1007-lang"><img src="https://img.shields.io/badge/GitHub-muskanji1007--lang-181717?style=for-the-badge&logo=github&logoColor=white" alt="GitHub Profile" /></a>
  <img src="https://img.shields.io/badge/Language-C++20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="Language C++" />
  <img src="https://img.shields.io/badge/Sync-LeetHub%20v2-orange?style=for-the-badge&logo=git&logoColor=white" alt="LeetHub Sync" />
</p>

---

## 🎯 About This Repository

This repository tracks my journey of solving Data Structures and Algorithms problems daily. Each problem folder contains:
- 📄 **`README.md`**: Problem statement, constraints, example test cases, and difficulty level.
- 💻 **`Solution.cpp`**: Clean, readable, and optimized C++ implementation.

### 🌟 Core Objectives
- 💡 **Pattern Recognition:** Grouping problems by algorithmic paradigms (Two Pointers, Hash Table, Sliding Window, Prefix Sum).
- ⚡ **Optimization:** Moving from Brute-Force $O(N^2)$ to Optimal $O(N)$ / $O(N \log N)$ approaches.
- 📈 **Daily Consistency:** Maintaining an unbroken streak on LeetCode and GitHub.

---

## 🔄 Problem-Solving Workflow

```mermaid
flowchart TD
    A["📝 Read Problem Statement"] --> B["🔍 Identify Constraints & Edge Cases"]
    B --> C["💡 Formulate Approaches"]
    C --> D["⚡ Brute Force Baseline"]
    D --> E["🧠 Optimize Time & Space Complexity"]
    E --> F["💻 Write Clean C++ Implementation"]
    F --> G["🧪 Run Local Testcases"]
    G --> H{"✅ Submit & Accepted?"}
    H -- "Yes" --> I["🚀 Auto-Sync via LeetHub to GitHub"]
    H -- "No (TLE / WA)" --> E
```

---

## ⚙️ Automated CI/CD Sync Pipeline

```mermaid
graph LR
    A["🧩 Solve on LeetCode"] -->|"Click Submit"| B("🟢 Accepted Verdict")
    B -->|"Trigger Event"| C("⚙️ LeetHub v2 Extension")
    C -->|"Push Commit"| D["📂 LeetCode-Solutions Repo"]
    D --> E["📁 Problem Number Folder"]
    D --> F["📄 Problem README & C++ Code"]
    D --> G["📊 Dynamic Topics Index"]
```

---

## 🗂️ Repository Structure

```text
LeetCode-Solutions/
│
├── 0001-two-sum/
│   ├── 0001-two-sum.cpp
│   └── README.md
│
├── 0007-reverse-integer/
├── 0009-palindrome-number/
├── 0013-roman-to-integer/
├── 0026-remove-duplicates-from-sorted-array/
├── 0217-contains-duplicate/
├── 0242-valid-anagram/
├── 0283-move-zeroes/
├── 1295-find-numbers-with-even-number-of-digits/
├── 1480-running-sum-of-1d-array/
├── 1486-xor-operation-in-an-array/
├── 1672-richest-customer-wealth/
├── 1929-concatenation-of-array/
├── stats.json
└── README.md
```

---

## 🛠️ Tech Stack & Topics

<details>
<summary><strong>🔍 Click to expand Algorithmic Topics Covered</strong></summary>
<br>

| Category | Primary Focus Areas |
| :--- | :--- |
| **Data Structures** | Arrays, Vectors, Hash Tables, Unordered Maps, Strings, Matrices |
| **Algorithmic Patterns** | Two Pointers, Prefix Sum, Bitwise Operations, Sorting, Simulation |
| **Language & Standard** | C++20 (STL: `<vector>`, `<unordered_map>`, `<algorithm>`, `<numeric>`) |
| **Complexity Focus** | Time Complexity minimization & Auxiliary Space optimization |

</details>

---

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
|  |
| ------- |
| [0001-two-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0001-two-sum) |
| [0014-longest-common-prefix](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0014-longest-common-prefix) |
| [0026-remove-duplicates-from-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0026-remove-duplicates-from-sorted-array) |
| [0027-remove-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0027-remove-element) |
| [0049-group-anagrams](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0049-group-anagrams) |
| [0088-merge-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0088-merge-sorted-array) |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0121-best-time-to-buy-and-sell-stock) |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
| [0209-minimum-size-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0209-minimum-size-subarray-sum) |
| [0217-contains-duplicate](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0217-contains-duplicate) |
| [0238-product-of-array-except-self](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0238-product-of-array-except-self) |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [0283-move-zeroes](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0283-move-zeroes) |
| [0349-intersection-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0349-intersection-of-two-arrays) |
| [0350-intersection-of-two-arrays-ii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0350-intersection-of-two-arrays-ii) |
| [0448-find-all-numbers-disappeared-in-an-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0448-find-all-numbers-disappeared-in-an-array) |
| [0485-max-consecutive-ones](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0485-max-consecutive-ones) |
| [0523-continuous-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0523-continuous-subarray-sum) |
| [0525-contiguous-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0525-contiguous-array) |
| [0560-subarray-sum-equals-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0560-subarray-sum-equals-k) |
| [0643-maximum-average-subarray-i](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0643-maximum-average-subarray-i) |
| [0713-subarray-product-less-than-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0713-subarray-product-less-than-k) |
| [0724-find-pivot-index](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0724-find-pivot-index) |
| [0904-fruit-into-baskets](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0904-fruit-into-baskets) |
| [0930-binary-subarrays-with-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0930-binary-subarrays-with-sum) |
| [0977-squares-of-a-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0977-squares-of-a-sorted-array) |
| [1004-max-consecutive-ones-iii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1004-max-consecutive-ones-iii) |
| [1052-grumpy-bookstore-owner](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1052-grumpy-bookstore-owner) |
| [1207-unique-number-of-occurrences](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1207-unique-number-of-occurrences) |
| [1248-count-number-of-nice-subarrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1248-count-number-of-nice-subarrays) |
| [1295-find-numbers-with-even-number-of-digits](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1295-find-numbers-with-even-number-of-digits) |
| [1299-replace-elements-with-greatest-element-on-right-side](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1299-replace-elements-with-greatest-element-on-right-side) |
| [1343-number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1343-number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold) |
| [1389-create-target-array-in-the-given-order](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1389-create-target-array-in-the-given-order) |
| [1423-maximum-points-you-can-obtain-from-cards](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1423-maximum-points-you-can-obtain-from-cards) |
| [1431-kids-with-the-greatest-number-of-candies](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1431-kids-with-the-greatest-number-of-candies) |
| [1470-shuffle-the-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1470-shuffle-the-array) |
| [1480-running-sum-of-1d-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1480-running-sum-of-1d-array) |
| [1672-richest-customer-wealth](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1672-richest-customer-wealth) |
| [1748-sum-of-unique-elements](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1748-sum-of-unique-elements) |
| [1920-build-array-from-permutation](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1920-build-array-from-permutation) |
| [1929-concatenation-of-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1929-concatenation-of-array) |
| [2011-final-value-of-variable-after-performing-operations](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2011-final-value-of-variable-after-performing-operations) |
| [2090-k-radius-subarray-averages](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2090-k-radius-subarray-averages) |
| [2114-maximum-number-of-words-found-in-sentences](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2114-maximum-number-of-words-found-in-sentences) |
| [2215-find-the-difference-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2215-find-the-difference-of-two-arrays) |
## Math
|  |
| ------- |
| [0007-reverse-integer](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0007-reverse-integer) |
| [0009-palindrome-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0009-palindrome-number) |
| [0013-roman-to-integer](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0013-roman-to-integer) |
| [0202-happy-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0202-happy-number) |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [0412-fizz-buzz](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0412-fizz-buzz) |
| [0523-continuous-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0523-continuous-subarray-sum) |
| [1248-count-number-of-nice-subarrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1248-count-number-of-nice-subarrays) |
| [1295-find-numbers-with-even-number-of-digits](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1295-find-numbers-with-even-number-of-digits) |
| [1486-xor-operation-in-an-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1486-xor-operation-in-an-array) |
| [2235-add-two-integers](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2235-add-two-integers) |
| [2469-convert-the-temperature](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2469-convert-the-temperature) |
## Hash Table
|  |
| ------- |
| [0001-two-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0001-two-sum) |
| [0003-longest-substring-without-repeating-characters](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0013-roman-to-integer](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0013-roman-to-integer) |
| [0049-group-anagrams](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0049-group-anagrams) |
| [0076-minimum-window-substring](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0076-minimum-window-substring) |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
| [0202-happy-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0202-happy-number) |
| [0205-isomorphic-strings](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0205-isomorphic-strings) |
| [0217-contains-duplicate](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0217-contains-duplicate) |
| [0242-valid-anagram](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0242-valid-anagram) |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [0349-intersection-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0349-intersection-of-two-arrays) |
| [0350-intersection-of-two-arrays-ii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0350-intersection-of-two-arrays-ii) |
| [0383-ransom-note](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0383-ransom-note) |
| [0387-first-unique-character-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0387-first-unique-character-in-a-string) |
| [0438-find-all-anagrams-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0438-find-all-anagrams-in-a-string) |
| [0448-find-all-numbers-disappeared-in-an-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0448-find-all-numbers-disappeared-in-an-array) |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
| [0523-continuous-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0523-continuous-subarray-sum) |
| [0525-contiguous-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0525-contiguous-array) |
| [0560-subarray-sum-equals-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0560-subarray-sum-equals-k) |
| [0567-permutation-in-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0567-permutation-in-string) |
| [0904-fruit-into-baskets](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0904-fruit-into-baskets) |
| [0930-binary-subarrays-with-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0930-binary-subarrays-with-sum) |
| [1207-unique-number-of-occurrences](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1207-unique-number-of-occurrences) |
| [1248-count-number-of-nice-subarrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1248-count-number-of-nice-subarrays) |
| [1748-sum-of-unique-elements](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1748-sum-of-unique-elements) |
| [2215-find-the-difference-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2215-find-the-difference-of-two-arrays) |
## Sorting
|  |
| ------- |
| [0049-group-anagrams](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0049-group-anagrams) |
| [0088-merge-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0088-merge-sorted-array) |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
| [0217-contains-duplicate](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/0217-contains-duplicate) |
| [0242-valid-anagram](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0242-valid-anagram) |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [0349-intersection-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0349-intersection-of-two-arrays) |
| [0350-intersection-of-two-arrays-ii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0350-intersection-of-two-arrays-ii) |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
| [0977-squares-of-a-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0977-squares-of-a-sorted-array) |
## Bit Manipulation
|  |
| ------- |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [1486-xor-operation-in-an-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1486-xor-operation-in-an-array) |
## Prefix Sum
|  |
| ------- |
| [0209-minimum-size-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0209-minimum-size-subarray-sum) |
| [0238-product-of-array-except-self](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0238-product-of-array-except-self) |
| [0523-continuous-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0523-continuous-subarray-sum) |
| [0525-contiguous-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0525-contiguous-array) |
| [0560-subarray-sum-equals-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0560-subarray-sum-equals-k) |
| [0713-subarray-product-less-than-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0713-subarray-product-less-than-k) |
| [0724-find-pivot-index](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0724-find-pivot-index) |
| [0930-binary-subarrays-with-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0930-binary-subarrays-with-sum) |
| [1004-max-consecutive-ones-iii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1004-max-consecutive-ones-iii) |
| [1248-count-number-of-nice-subarrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1248-count-number-of-nice-subarrays) |
| [1423-maximum-points-you-can-obtain-from-cards](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1423-maximum-points-you-can-obtain-from-cards) |
| [1480-running-sum-of-1d-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1480-running-sum-of-1d-array) |
## Matrix
|  |
| ------- |
| [1672-richest-customer-wealth](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1672-richest-customer-wealth) |
## Simulation
|  |
| ------- |
| [0412-fizz-buzz](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0412-fizz-buzz) |
| [1389-create-target-array-in-the-given-order](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1389-create-target-array-in-the-given-order) |
| [1920-build-array-from-permutation](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1920-build-array-from-permutation) |
| [1929-concatenation-of-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/main/1929-concatenation-of-array) |
| [2011-final-value-of-variable-after-performing-operations](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2011-final-value-of-variable-after-performing-operations) |
## Two Pointers
|  |
| ------- |
| [0026-remove-duplicates-from-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0026-remove-duplicates-from-sorted-array) |
| [0027-remove-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0027-remove-element) |
| [0088-merge-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0088-merge-sorted-array) |
| [0125-valid-palindrome](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0125-valid-palindrome) |
| [0202-happy-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0202-happy-number) |
| [0283-move-zeroes](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0283-move-zeroes) |
| [0344-reverse-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0344-reverse-string) |
| [0349-intersection-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0349-intersection-of-two-arrays) |
| [0350-intersection-of-two-arrays-ii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0350-intersection-of-two-arrays-ii) |
| [0567-permutation-in-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0567-permutation-in-string) |
| [0977-squares-of-a-sorted-array](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0977-squares-of-a-sorted-array) |
## Dynamic Programming
|  |
| ------- |
| [0121-best-time-to-buy-and-sell-stock](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0121-best-time-to-buy-and-sell-stock) |
## Divide and Conquer
|  |
| ------- |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
## Counting
|  |
| ------- |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
| [0383-ransom-note](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0383-ransom-note) |
| [0387-first-unique-character-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0387-first-unique-character-in-a-string) |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
| [1748-sum-of-unique-elements](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1748-sum-of-unique-elements) |
## Boyer–Moore Majority Vote Algorithm
|  |
| ------- |
| [0169-majority-element](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0169-majority-element) |
## Binary Search
|  |
| ------- |
| [0209-minimum-size-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0209-minimum-size-subarray-sum) |
| [0268-missing-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0268-missing-number) |
| [0349-intersection-of-two-arrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0349-intersection-of-two-arrays) |
| [0350-intersection-of-two-arrays-ii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0350-intersection-of-two-arrays-ii) |
| [0713-subarray-product-less-than-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0713-subarray-product-less-than-k) |
| [1004-max-consecutive-ones-iii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1004-max-consecutive-ones-iii) |
## String
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0014-longest-common-prefix](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0014-longest-common-prefix) |
| [0049-group-anagrams](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0049-group-anagrams) |
| [0058-length-of-last-word](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0058-length-of-last-word) |
| [0076-minimum-window-substring](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0076-minimum-window-substring) |
| [0125-valid-palindrome](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0125-valid-palindrome) |
| [0205-isomorphic-strings](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0205-isomorphic-strings) |
| [0242-valid-anagram](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0242-valid-anagram) |
| [0344-reverse-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0344-reverse-string) |
| [0383-ransom-note](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0383-ransom-note) |
| [0387-first-unique-character-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0387-first-unique-character-in-a-string) |
| [0412-fizz-buzz](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0412-fizz-buzz) |
| [0438-find-all-anagrams-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0438-find-all-anagrams-in-a-string) |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
| [0567-permutation-in-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0567-permutation-in-string) |
| [2011-final-value-of-variable-after-performing-operations](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2011-final-value-of-variable-after-performing-operations) |
| [2114-maximum-number-of-words-found-in-sentences](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2114-maximum-number-of-words-found-in-sentences) |
## Trie
|  |
| ------- |
| [0014-longest-common-prefix](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0014-longest-common-prefix) |
## Queue
|  |
| ------- |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
| [0387-first-unique-character-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0387-first-unique-character-in-a-string) |
## Floyd's Cycle Finding Algorithm
|  |
| ------- |
| [0202-happy-number](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0202-happy-number) |
## Heap (Priority Queue)
|  |
| ------- |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
## Bucket Sort
|  |
| ------- |
| [0451-sort-characters-by-frequency](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0451-sort-characters-by-frequency) |
## Pigeonhole Principle
|  |
| ------- |
| [0523-continuous-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0523-continuous-subarray-sum) |
## Sliding Window
|  |
| ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0003-longest-substring-without-repeating-characters) |
| [0076-minimum-window-substring](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0076-minimum-window-substring) |
| [0209-minimum-size-subarray-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0209-minimum-size-subarray-sum) |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
| [0438-find-all-anagrams-in-a-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0438-find-all-anagrams-in-a-string) |
| [0567-permutation-in-string](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0567-permutation-in-string) |
| [0643-maximum-average-subarray-i](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0643-maximum-average-subarray-i) |
| [0713-subarray-product-less-than-k](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0713-subarray-product-less-than-k) |
| [0904-fruit-into-baskets](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0904-fruit-into-baskets) |
| [0930-binary-subarrays-with-sum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0930-binary-subarrays-with-sum) |
| [1004-max-consecutive-ones-iii](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1004-max-consecutive-ones-iii) |
| [1052-grumpy-bookstore-owner](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1052-grumpy-bookstore-owner) |
| [1248-count-number-of-nice-subarrays](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1248-count-number-of-nice-subarrays) |
| [1343-number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1343-number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold) |
| [1423-maximum-points-you-can-obtain-from-cards](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/1423-maximum-points-you-can-obtain-from-cards) |
| [2090-k-radius-subarray-averages](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/2090-k-radius-subarray-averages) |
## Monotonic Queue
|  |
| ------- |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
## Range Minimum/Maximum Query
|  |
| ------- |
| [0239-sliding-window-maximum](https://github.com/muskanji1007-lang/LeetCode-Solutions/tree/master/0239-sliding-window-maximum) |
<!---LeetCode Topics End-->

---

<p align="center">
  Made with ❤️ by <a href="https://github.com/muskanji1007-lang">Muskan Gupta</a> • Happy Problem Solving!
</p>
