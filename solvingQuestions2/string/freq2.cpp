#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

int main()
{
    string input;
    input = "accbdccd";

    map<char,int> mp;

    for(auto ch:input)
    {
        mp[ch]++;
    }

    // for(auto ch:input)
    // {
    //     cout << ch << " " << freq[ch] << endl;
    // }
    for(auto it : mp)
    {
        cout << it.first << " " << it.second << endl;
    }
}