#include <iostream>
#include <unordered_map>
#include <map>
#include <string>
#include <vector>
using namespace std;

char nonRepeatingChar(string s)
{
    unordered_map<char,int> count;

    for(auto &ch : s)
    {
        count[ch]++;
    }
    for(auto &ch : s)
    {
        if(count[ch]==1)
        {
            return ch;
        }
    }
    return '$';
}

char nonRepeatingChar2(string s) {
    // 256 covers all possible standard ASCII characters
    int count[256] = {0}; 

    // Cast to unsigned char to safely handle extended ASCII (values 128-255)
    for (unsigned char ch : s) {
        count[ch]++;
    }

    for (unsigned char ch : s) {
        if (count[ch] == 1) {
            return ch;
        }
    }

    return '$';
}

char firstNonRepeatingChar(string s)
{
    vector<int> freq(26,0);
    for(auto ch : s)
    {
        freq[ch-'a']++;
    }
    for(auto ch : s)
    {
        if(freq[ch-'a']==1)
        {
            return ch;
        }
    }
    return '$';
}

int main() {
    string s = "aabbcddee";
    cout << nonRepeatingChar("aabbccddee") << endl;
    cout << nonRepeatingChar("aabbcddee")<< endl;
    cout << firstNonRepeatingChar("aabbcddee")<< endl;
    cout << firstNonRepeatingChar("aabbccddee")<< endl;
}