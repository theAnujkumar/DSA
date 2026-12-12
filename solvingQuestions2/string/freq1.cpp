#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

int main()
{
    string input;
    input = "accbdccd";

    unordered_map<char,int> freq;
    vector<char> order;

    for(auto ch:input)
    {
        // it means 1st time 
        if(freq.find(ch) == freq.end())
        {
            order.push_back(ch);
        }
        freq[ch]++;
    }

    // for(auto ch:input)
    // {
    //     cout << ch << " " << freq[ch] << endl;
    // }
    for(auto it : freq)
    {
        cout << it.first << " " << it.second << endl;
    }
}