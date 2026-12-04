#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

string FirstNonRepeating(string A) {

    unordered_map<char, int> freq;
    queue<char> q;
    string ans = "";

    for (char ch : A) {

        freq[ch]++;
        q.push(ch);

        while (!q.empty() && freq[q.front()] > 1) {
            q.pop();
        }

        if (q.empty())
            ans += '#';
        else
            ans += q.front();
    }

    return ans;
}

int main() {

    string s = "aabc";
    cout << FirstNonRepeating(s);

    return 0;
}