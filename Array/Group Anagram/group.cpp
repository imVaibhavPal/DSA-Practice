#include <bits/stdc++.h>

using namespace std;

int main() {

    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};

    unordered_map<string, vector<string>> mp;

    // Group anagrams
    for(int i = 0; i < strs.size(); i++) {

        string sortedWord = strs[i];

        sort(sortedWord.begin(), sortedWord.end());

        mp[sortedWord].push_back(strs[i]);
    }

    // Store final answer
    vector<vector<string>> answer;

    for(auto it : mp) {
        answer.push_back(it.second);
    }

    // Print answer
    for(int i = 0; i < answer.size(); i++) {

        cout << "[ ";

        for(int j = 0; j < answer[i].size(); j++) {
            cout << answer[i][j] << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}
