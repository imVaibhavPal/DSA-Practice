#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> nums = {1, 2, 3};

    unordered_set<int> st;

    for(int i = 0; i < nums.size(); i++) {

        if(st.find(nums[i]) != st.end()) {
            cout << "true";
            return 0;
        }

        st.insert(nums[i]);
    }

    cout << "false";

    return 0;
}