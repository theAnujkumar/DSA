#include <iostream>
#include <unordered_map>
#include <map>
#include <vector>
#include <string>
using namespace std;
//#include <unordered_map>

    char nonRepeatingChar(string s) {
        //  code here
        //char ans;
        
        unordered_map <char,int> count;
        
        for(auto ch : s)
        {            
            count[ch]++;
        }
        
        for(auto ch : s)
        {            
            if(count[ch] == 1)
                //ans = ch;
                //return ans;
                return ch;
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


int firstUniqChar(string s) {
    vector<int> freq(26, 0);
    for (char c : s) {
        freq[c - 'a']++;
    }
    for (int i = 0; i < s.length(); i++) {
        if (freq[s[i] - 'a'] == 1) {
            return i;
        }
    }
    return -1;
}

int main() {
    string s = "aabbcddee";
    cout << nonRepeatingChar("aabbccddee") << endl;
    cout << nonRepeatingChar("aabbcddee");
}