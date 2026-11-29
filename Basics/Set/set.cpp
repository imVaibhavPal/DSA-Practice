/*
Definition: Stores unique elements in sorted ascending order.

Code:

set<int> st;

st.insert(10);
st.insert(20);
st.insert(10);

st.erase(20);

if(st.find(10) != st.end())
    cout << "Found";

for(auto x : st)
    cout << x << " ";


Output: 10

Important points:
- No duplicate elements.
- Automatically sorted.
- Implemented using a balanced BST (typically Red-Black Tree).
- No indexing like st[0].
Time complexity
Operation	Complexity
Insert	O(log n)
Search	O(log n)
Delete	O(log n)
Access	Not supported

Use when: You need unique elements in sorted order.

*/