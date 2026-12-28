# [Merge K Sorted Linked Lists](https://www.geeksforgeeks.org/problems/merge-k-sorted-linked-lists/1)
## Medium
Given an array arr[] of n sorted linked lists of different sizes. Your task is to merge all these lists into a single sorted linked list and return the head of the merged list.Examples:Input:

Output: 1 -&gt; 2 -&gt; 3 -&gt; 4 -&gt; 7 -&gt; 8 -&gt; 9
Explanation: The arr[] has 3 sorted linked list of size 3, 3, 1.
1st list: 1 -&gt; 3 -&gt; 7
2nd list: 2 -&gt; 4 -&gt; 8
3rd list: 9
The merged list will be:
Input:

Output: 1 -&gt; 3 -&gt; 4 -&gt; 5 -&gt; 6 -&gt; 8
Explanation: The arr[] has 3 sorted linked list of size 2, 1, 3.
1st list: 1 -&gt; 3
2nd list: 8
3rd list: 4 -&gt; 5 -&gt; 6
The merged list will be:

Constraints:1 ≤ arr.size(), arr[i].size(), arr[i][j] ≤ 10^3