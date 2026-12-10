#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int lengthOfLongestSubstring(string s) {

    unordered_set<char> st;

    int left = 0;
    int maxLength = 0;

    for(int right = 0; right < s.size(); right++) {

        while(st.find(s[right]) != st.end()) {
            st.erase(s[left]);
            left++;
        }

        st.insert(s[right]);

        maxLength = max(maxLength, right - left + 1);
    }

    return maxLength;
}

int main() {

    string s = "abcabcbb";

    cout << lengthOfLongestSubstring(s);

    return 0;
}
