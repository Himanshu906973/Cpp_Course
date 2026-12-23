
#include <bits/stdc++.h>
using namespace std;

string minWindow(string s, string t) {

    int total = t.size();

    unordered_map<char, int> m;

    for(int i = 0; i < t.size(); i++) {
        m[t[i]]++;
    }

    int start = 0;
    int end = 0;
    int ans = INT_MAX;
    int index = -1;

    while(end < s.size()) {

        if(m[s[end]] > 0) {
            total--;
        }

        m[s[end]]--;

        while(total == 0) {

            if(ans > end - start + 1) {
                ans = end - start + 1;
                index = start;
            }

            m[s[start]]++;

            if(m[s[start]] > 0) {
                total++;
            }

            start++;
        }

        end++;
    }

    if(index == -1) {
        return "";
    }

    return s.substr(index, ans);
}

int main() {

    string s, t;

    cout << "Enter string s: ";
    cin >> s;

    cout << "Enter string t: ";
    cin >> t;

    string result = minWindow(s, t);

    cout << "Minimum Window Substring: " << result << endl;

    return 0;
}
