#include <bits/stdc++.h>
using namespace std;

int characterReplacement(string s, int k) {
    vector<int> freq(26, 0);

    int left = 0;
    int maxFreq = 0;
    int maxLength = 0;

    for (int right = 0; right < s.size(); right++) {
        freq[s[right] - 'A']++;

        maxFreq = max(maxFreq, freq[s[right] - 'A']);

        int windowLength = right - left + 1;

        if (windowLength - maxFreq > k) {
            freq[s[left] - 'A']--;
            left++;
        }

        maxLength = max(maxLength, right - left + 1);
    }

    return maxLength;
}

int main() {
    string s = "AABABBA";
    int k = 1;

    cout << characterReplacement(s, k) << endl;

    return 0;
}
