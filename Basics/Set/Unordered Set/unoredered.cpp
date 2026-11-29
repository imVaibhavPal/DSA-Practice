/*
Definition: Stores unique elements without maintaining sorted order. Uses hashing.

Code:
unordered_set<int> st;

st.insert(10);
st.insert(20);
st.insert(10);

if(st.find(10) != st.end())
    cout << "Found";

st.erase(20);


Important points:
- No duplicates.
- No sorted order.
- Uses hashing.
- Average O(1) searching.
- Worst-case O(n) operations.
- No indexing.
Time complexity
Operation	Average	Worst
Insert	O(1)	O(n)
Search	O(1)	O(n)
Delete	O(1)	O(n)

Use when: You need fast searching and duplicate detection.

Important LeetCode example: Contains Duplicate (217)
Code:

unordered_set<int> st;

for(int x : nums) {

    if(st.find(x) != st.end())
        return true;

    st.insert(x);
}

return false;


*/