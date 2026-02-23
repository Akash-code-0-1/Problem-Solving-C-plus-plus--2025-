#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string reverseVowels(string s)
    {
                string vowels = "";
        for (char ch : s) {
            if (string("aeiouAEIOU").find(ch) != string::npos) {
                vowels += ch;
            }
        }

        reverse(vowels.begin(), vowels.end());

        int j = 0;
        string res = "";
        for (char ch : s) {
            if (string("aeiouAEIOU").find(ch) != string::npos) {
                res += vowels[j++];
            } else {
                res += ch;
            }
        }

        return res;
    }
};

int main()
{
    Solution sol;

    string s = "leetcode";

    string result = sol.reverseVowels(s);

    cout << "Input: " << s << endl;
    cout << "Output: " << result << endl;

    return 0;
}