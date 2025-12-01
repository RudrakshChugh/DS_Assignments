/* String Split Challenge 
You are given a string consisting of lowercase English alphabets. Your task is to determine 
if it's possible to split this string into three non-empty parts (substrings) where one of 
these parts is a substring of both remaining parts */
#include<iostream>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    bool possible = false;
    for(int len = 1; len <= n - 2; len++) {
        string sub = s.substr(0, len);
        string rest = s.substr(len);
        if(rest.find(sub) != string::npos) {
            possible = true;
            break;
        }
    }
    cout << (possible ? "YES" : "NO") << endl;
    return 0;
}
