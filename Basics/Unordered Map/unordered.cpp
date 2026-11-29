/*

Definition: Stores key-value pairs using hashing, without sorted order of keys.

Code: 

unordered_map<int, int> mp;

mp[10]++;
mp[20]++;
mp[10]++;

cout << mp[10];


Output: 2

Important points:
- Keys must be unique.
- Values can be duplicated.
- No sorted order.
- Uses hashing.
- Average O(1) searching.
- Very useful for frequency counting.
Time complexity
Operation	Average	Worst
Insert	O(1)	O(n)
Search	O(1)	O(n)
Delete	O(1)	O(n)
Update	O(1)	O(n)

Use when: You need frequency counting, hashing and fast key-value lookup.

Important LeetCode example: Frequency Count
unordered_map<int, int> mp;

for(int x : nums) {
    mp[x]++;
}



*/