# LeetCode · C++ solutions

[Browse 82 archived submissions](SOLUTIONS.md) · [Read the comparison](practice/compare.cpp)

## Longest substring without repeated characters

The original sliding window shrinks one character at a time. The comparison jumps past the previous occurrence of a byte. Both run in O(n) time. Keeping the left boundary monotonic handles inputs such as `abba`.

Run the comparison against the archived submission from the repository root with a C++17 compiler.

```sh
g++ -std=c++17 practice/compare.cpp -o compare
./compare
```

The index is a snapshot. LeetHub maintains the submission folders.

<!---LeetCode Topics Start-->
# LeetCode Topics
## Array
| Problem Name | Difficulty |
| ------- | ------- |
| [0015-3sum](https://github.com/csequenc/leetcode-submissions/tree/main/0015-3sum/) | Medium |
| [0016-3sum-closest](https://github.com/csequenc/leetcode-submissions/tree/main/0016-3sum-closest/) | Medium |
| [0053-maximum-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0053-maximum-subarray/) | Medium |
| [0056-merge-intervals](https://github.com/csequenc/leetcode-submissions/tree/main/0056-merge-intervals/) | Medium |
| [0057-insert-interval](https://github.com/csequenc/leetcode-submissions/tree/main/0057-insert-interval/) | Medium |
| [0080-remove-duplicates-from-sorted-array-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0080-remove-duplicates-from-sorted-array-ii/) | Medium |
| [0088-merge-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0088-merge-sorted-array/) | Easy |
| [0152-maximum-product-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0152-maximum-product-subarray/) | Medium |
| [0209-minimum-size-subarray-sum](https://github.com/csequenc/leetcode-submissions/tree/main/0209-minimum-size-subarray-sum/) | Medium |
| [0215-kth-largest-element-in-an-array](https://github.com/csequenc/leetcode-submissions/tree/main/0215-kth-largest-element-in-an-array/) | Medium |
| [0238-product-of-array-except-self](https://github.com/csequenc/leetcode-submissions/tree/main/0238-product-of-array-except-self/) | Medium |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
| [0303-range-sum-query-immutable](https://github.com/csequenc/leetcode-submissions/tree/main/0303-range-sum-query-immutable/) | Easy |
| [0525-contiguous-array](https://github.com/csequenc/leetcode-submissions/tree/main/0525-contiguous-array/) | Medium |
| [0560-subarray-sum-equals-k](https://github.com/csequenc/leetcode-submissions/tree/main/0560-subarray-sum-equals-k/) | Medium |
| [0643-maximum-average-subarray-i](https://github.com/csequenc/leetcode-submissions/tree/main/0643-maximum-average-subarray-i/) | Easy |
| [0724-find-pivot-index](https://github.com/csequenc/leetcode-submissions/tree/main/0724-find-pivot-index/) | Easy |
| [0904-fruit-into-baskets](https://github.com/csequenc/leetcode-submissions/tree/main/0904-fruit-into-baskets/) | Medium |
| [0918-maximum-sum-circular-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0918-maximum-sum-circular-subarray/) | Medium |
| [0974-subarray-sums-divisible-by-k](https://github.com/csequenc/leetcode-submissions/tree/main/0974-subarray-sums-divisible-by-k/) | Medium |
| [0977-squares-of-a-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0977-squares-of-a-sorted-array/) | Easy |
| [0986-interval-list-intersections](https://github.com/csequenc/leetcode-submissions/tree/main/0986-interval-list-intersections/) | Medium |
| [1004-max-consecutive-ones-iii](https://github.com/csequenc/leetcode-submissions/tree/main/1004-max-consecutive-ones-iii/) | Medium |
| [1186-maximum-subarray-sum-with-one-deletion](https://github.com/csequenc/leetcode-submissions/tree/main/1186-maximum-subarray-sum-with-one-deletion/) | Medium |
| [1480-running-sum-of-1d-array](https://github.com/csequenc/leetcode-submissions/tree/main/1480-running-sum-of-1d-array/) | Easy |
| [1749-maximum-absolute-sum-of-any-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/1749-maximum-absolute-sum-of-any-subarray/) | Medium |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
## Two Pointers
| Problem Name | Difficulty |
| ------- | ------- |
| [0015-3sum](https://github.com/csequenc/leetcode-submissions/tree/main/0015-3sum/) | Medium |
| [0016-3sum-closest](https://github.com/csequenc/leetcode-submissions/tree/main/0016-3sum-closest/) | Medium |
| [0080-remove-duplicates-from-sorted-array-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0080-remove-duplicates-from-sorted-array-ii/) | Medium |
| [0088-merge-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0088-merge-sorted-array/) | Easy |
| [0141-linked-list-cycle](https://github.com/csequenc/leetcode-submissions/tree/main/0141-linked-list-cycle/) | Easy |
| [0142-linked-list-cycle-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0142-linked-list-cycle-ii/) | Medium |
| [0202-happy-number](https://github.com/csequenc/leetcode-submissions/tree/main/0202-happy-number/) | Easy |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
| [0876-middle-of-the-linked-list](https://github.com/csequenc/leetcode-submissions/tree/main/0876-middle-of-the-linked-list/) | Easy |
| [0977-squares-of-a-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0977-squares-of-a-sorted-array/) | Easy |
| [0986-interval-list-intersections](https://github.com/csequenc/leetcode-submissions/tree/main/0986-interval-list-intersections/) | Medium |
## Sorting
| Problem Name | Difficulty |
| ------- | ------- |
| [0015-3sum](https://github.com/csequenc/leetcode-submissions/tree/main/0015-3sum/) | Medium |
| [0016-3sum-closest](https://github.com/csequenc/leetcode-submissions/tree/main/0016-3sum-closest/) | Medium |
| [0056-merge-intervals](https://github.com/csequenc/leetcode-submissions/tree/main/0056-merge-intervals/) | Medium |
| [0088-merge-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0088-merge-sorted-array/) | Easy |
| [0215-kth-largest-element-in-an-array](https://github.com/csequenc/leetcode-submissions/tree/main/0215-kth-largest-element-in-an-array/) | Medium |
| [0977-squares-of-a-sorted-array](https://github.com/csequenc/leetcode-submissions/tree/main/0977-squares-of-a-sorted-array/) | Easy |
## String
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/csequenc/leetcode-submissions/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0020-valid-parentheses](https://github.com/csequenc/leetcode-submissions/tree/main/0020-valid-parentheses/) | Easy |
| [0076-minimum-window-substring](https://github.com/csequenc/leetcode-submissions/tree/main/0076-minimum-window-substring/) | Hard |
| [0424-longest-repeating-character-replacement](https://github.com/csequenc/leetcode-submissions/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [1047-remove-all-adjacent-duplicates-in-string](https://github.com/csequenc/leetcode-submissions/tree/main/1047-remove-all-adjacent-duplicates-in-string/) | Easy |
## Stack
| Problem Name | Difficulty |
| ------- | ------- |
| [0020-valid-parentheses](https://github.com/csequenc/leetcode-submissions/tree/main/0020-valid-parentheses/) | Easy |
| [1047-remove-all-adjacent-duplicates-in-string](https://github.com/csequenc/leetcode-submissions/tree/main/1047-remove-all-adjacent-duplicates-in-string/) | Easy |
## Bracket Sequences
| Problem Name | Difficulty |
| ------- | ------- |
| [0020-valid-parentheses](https://github.com/csequenc/leetcode-submissions/tree/main/0020-valid-parentheses/) | Easy |
## Binary Search
| Problem Name | Difficulty |
| ------- | ------- |
| [0209-minimum-size-subarray-sum](https://github.com/csequenc/leetcode-submissions/tree/main/0209-minimum-size-subarray-sum/) | Medium |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
| [1004-max-consecutive-ones-iii](https://github.com/csequenc/leetcode-submissions/tree/main/1004-max-consecutive-ones-iii/) | Medium |
## Sliding Window
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/csequenc/leetcode-submissions/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0076-minimum-window-substring](https://github.com/csequenc/leetcode-submissions/tree/main/0076-minimum-window-substring/) | Hard |
| [0209-minimum-size-subarray-sum](https://github.com/csequenc/leetcode-submissions/tree/main/0209-minimum-size-subarray-sum/) | Medium |
| [0424-longest-repeating-character-replacement](https://github.com/csequenc/leetcode-submissions/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [0643-maximum-average-subarray-i](https://github.com/csequenc/leetcode-submissions/tree/main/0643-maximum-average-subarray-i/) | Easy |
| [0904-fruit-into-baskets](https://github.com/csequenc/leetcode-submissions/tree/main/0904-fruit-into-baskets/) | Medium |
| [1004-max-consecutive-ones-iii](https://github.com/csequenc/leetcode-submissions/tree/main/1004-max-consecutive-ones-iii/) | Medium |
## Prefix Sum
| Problem Name | Difficulty |
| ------- | ------- |
| [0209-minimum-size-subarray-sum](https://github.com/csequenc/leetcode-submissions/tree/main/0209-minimum-size-subarray-sum/) | Medium |
| [0238-product-of-array-except-self](https://github.com/csequenc/leetcode-submissions/tree/main/0238-product-of-array-except-self/) | Medium |
| [0303-range-sum-query-immutable](https://github.com/csequenc/leetcode-submissions/tree/main/0303-range-sum-query-immutable/) | Easy |
| [0525-contiguous-array](https://github.com/csequenc/leetcode-submissions/tree/main/0525-contiguous-array/) | Medium |
| [0560-subarray-sum-equals-k](https://github.com/csequenc/leetcode-submissions/tree/main/0560-subarray-sum-equals-k/) | Medium |
| [0724-find-pivot-index](https://github.com/csequenc/leetcode-submissions/tree/main/0724-find-pivot-index/) | Easy |
| [0974-subarray-sums-divisible-by-k](https://github.com/csequenc/leetcode-submissions/tree/main/0974-subarray-sums-divisible-by-k/) | Medium |
| [1004-max-consecutive-ones-iii](https://github.com/csequenc/leetcode-submissions/tree/main/1004-max-consecutive-ones-iii/) | Medium |
| [1480-running-sum-of-1d-array](https://github.com/csequenc/leetcode-submissions/tree/main/1480-running-sum-of-1d-array/) | Easy |
## Hash Table
| Problem Name | Difficulty |
| ------- | ------- |
| [0003-longest-substring-without-repeating-characters](https://github.com/csequenc/leetcode-submissions/tree/main/0003-longest-substring-without-repeating-characters/) | Medium |
| [0076-minimum-window-substring](https://github.com/csequenc/leetcode-submissions/tree/main/0076-minimum-window-substring/) | Hard |
| [0141-linked-list-cycle](https://github.com/csequenc/leetcode-submissions/tree/main/0141-linked-list-cycle/) | Easy |
| [0142-linked-list-cycle-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0142-linked-list-cycle-ii/) | Medium |
| [0202-happy-number](https://github.com/csequenc/leetcode-submissions/tree/main/0202-happy-number/) | Easy |
| [0424-longest-repeating-character-replacement](https://github.com/csequenc/leetcode-submissions/tree/main/0424-longest-repeating-character-replacement/) | Medium |
| [0525-contiguous-array](https://github.com/csequenc/leetcode-submissions/tree/main/0525-contiguous-array/) | Medium |
| [0560-subarray-sum-equals-k](https://github.com/csequenc/leetcode-submissions/tree/main/0560-subarray-sum-equals-k/) | Medium |
| [0904-fruit-into-baskets](https://github.com/csequenc/leetcode-submissions/tree/main/0904-fruit-into-baskets/) | Medium |
| [0974-subarray-sums-divisible-by-k](https://github.com/csequenc/leetcode-submissions/tree/main/0974-subarray-sums-divisible-by-k/) | Medium |
## Linked List
| Problem Name | Difficulty |
| ------- | ------- |
| [0141-linked-list-cycle](https://github.com/csequenc/leetcode-submissions/tree/main/0141-linked-list-cycle/) | Easy |
| [0142-linked-list-cycle-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0142-linked-list-cycle-ii/) | Medium |
| [0876-middle-of-the-linked-list](https://github.com/csequenc/leetcode-submissions/tree/main/0876-middle-of-the-linked-list/) | Easy |
## Floyd's Cycle Finding Algorithm
| Problem Name | Difficulty |
| ------- | ------- |
| [0141-linked-list-cycle](https://github.com/csequenc/leetcode-submissions/tree/main/0141-linked-list-cycle/) | Easy |
| [0142-linked-list-cycle-ii](https://github.com/csequenc/leetcode-submissions/tree/main/0142-linked-list-cycle-ii/) | Medium |
| [0202-happy-number](https://github.com/csequenc/leetcode-submissions/tree/main/0202-happy-number/) | Easy |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
## Bit Manipulation
| Problem Name | Difficulty |
| ------- | ------- |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
## Pigeonhole Principle
| Problem Name | Difficulty |
| ------- | ------- |
| [0287-find-the-duplicate-number](https://github.com/csequenc/leetcode-submissions/tree/main/0287-find-the-duplicate-number/) | Medium |
## Math
| Problem Name | Difficulty |
| ------- | ------- |
| [0202-happy-number](https://github.com/csequenc/leetcode-submissions/tree/main/0202-happy-number/) | Easy |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
## Divide and Conquer
| Problem Name | Difficulty |
| ------- | ------- |
| [0053-maximum-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0053-maximum-subarray/) | Medium |
| [0215-kth-largest-element-in-an-array](https://github.com/csequenc/leetcode-submissions/tree/main/0215-kth-largest-element-in-an-array/) | Medium |
| [0918-maximum-sum-circular-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0918-maximum-sum-circular-subarray/) | Medium |
## Dynamic Programming
| Problem Name | Difficulty |
| ------- | ------- |
| [0053-maximum-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0053-maximum-subarray/) | Medium |
| [0152-maximum-product-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0152-maximum-product-subarray/) | Medium |
| [0918-maximum-sum-circular-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0918-maximum-sum-circular-subarray/) | Medium |
| [1186-maximum-subarray-sum-with-one-deletion](https://github.com/csequenc/leetcode-submissions/tree/main/1186-maximum-subarray-sum-with-one-deletion/) | Medium |
| [1749-maximum-absolute-sum-of-any-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/1749-maximum-absolute-sum-of-any-subarray/) | Medium |
## Heap (Priority Queue)
| Problem Name | Difficulty |
| ------- | ------- |
| [0215-kth-largest-element-in-an-array](https://github.com/csequenc/leetcode-submissions/tree/main/0215-kth-largest-element-in-an-array/) | Medium |
## Quickselect
| Problem Name | Difficulty |
| ------- | ------- |
| [0215-kth-largest-element-in-an-array](https://github.com/csequenc/leetcode-submissions/tree/main/0215-kth-largest-element-in-an-array/) | Medium |
## Queue
| Problem Name | Difficulty |
| ------- | ------- |
| [0918-maximum-sum-circular-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0918-maximum-sum-circular-subarray/) | Medium |
## Monotonic Queue
| Problem Name | Difficulty |
| ------- | ------- |
| [0918-maximum-sum-circular-subarray](https://github.com/csequenc/leetcode-submissions/tree/main/0918-maximum-sum-circular-subarray/) | Medium |
## Design
| Problem Name | Difficulty |
| ------- | ------- |
| [0303-range-sum-query-immutable](https://github.com/csequenc/leetcode-submissions/tree/main/0303-range-sum-query-immutable/) | Easy |
## Quicksort
| Problem Name | Difficulty |
| ------- | ------- |
| [0056-merge-intervals](https://github.com/csequenc/leetcode-submissions/tree/main/0056-merge-intervals/) | Medium |
## Sweep Line
| Problem Name | Difficulty |
| ------- | ------- |
| [0986-interval-list-intersections](https://github.com/csequenc/leetcode-submissions/tree/main/0986-interval-list-intersections/) | Medium |
## Backtracking
| Problem Name | Difficulty |
| ------- | ------- |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
## Combinatorics
| Problem Name | Difficulty |
| ------- | ------- |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
## Enumeration
| Problem Name | Difficulty |
| ------- | ------- |
| [1863-sum-of-all-subset-xor-totals](https://github.com/csequenc/leetcode-submissions/tree/main/1863-sum-of-all-subset-xor-totals/) | Easy |
<!---LeetCode Topics End-->