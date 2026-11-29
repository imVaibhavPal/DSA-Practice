/*

Definition: Stores data in key-value pairs, sorted by keys.

Code:

map<int, int> mp;

mp[1] = 100;
mp[2] = 200;
mp[1] = 300;

cout << mp[1];

for(auto x : mp) {
    cout << x.first << " " << x.second << endl;
}


Output of mp[1]: 300

Important points:
- Keys must be unique.
- Values can be duplicated.
- Automatically sorted by keys.
- first = key.
- second = value.
- mp[key] inserts a default value if the key doesn't exist.
Time complexity
Operation	Complexity
Insert	O(log n)
Search	O(log n)
Delete	O(log n)
Access by key	O(log n)

Use when: You need key-value pairs with sorted keys.

*/