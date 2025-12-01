/*String Anagrams  
Given two strings str1 and str2, determine if they form an anagram pair.  */
#include<iostream>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    int count1[26] = {0};
    int count2[26] = {0};
    for(int i = 0; s1[i]; i++)
        count1[s1[i] - 'a']++;
    for(int i = 0; s2[i]; i++)
        count2[s2[i] - 'a']++;
    bool anagram = true;
    for(int i = 0; i < 26; i++)
        if(count1[i] != count2[i]) {
            anagram = false;
            break;
        }
    cout << (anagram ? "Anagram" : "Not Anagram") << endl;
    return 0;
}
