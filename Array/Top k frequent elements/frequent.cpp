
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

bool compare(pair<int,int> a, pair<int,int> b) {
    return a.second > b.second;
}

int main() {

    vector<int> nums = {1,1,1,2,2,3};
    int k = 2;

    unordered_map<int,int> mp;

    for(int i = 0; i < nums.size(); i++) {
        mp[nums[i]]++;
    }

    vector<pair<int,int>> v;

    for(auto it : mp) {
        v.push_back({it.first, it.second});
    }

    sort(v.begin(), v.end(), compare);

    vector<int> ans;

    for(int i = 0; i < k; i++) {
        ans.push_back(v[i].first);
    }

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
