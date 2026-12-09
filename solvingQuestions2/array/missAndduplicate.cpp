#include <bits/stdc++.h> 
#include<iostream>
#include<unordered_map>
using namespace std;


void findDupAndMiss(int arr[] , int n)
{
    vector<int> freq(n,0);

    for(int i=0 ; i<n ; i++)
    {
        freq[arr[i]]++;
    }
    int dup = -1;
    int miss = -1;

    for(int i=0 ; i<n ; i++)
    {
        if(freq[i] == 2)
        {
            dup = i;
        }
        if(freq[i] == 0)
        {
            miss = i;
        }
    }

    cout << "dup is " << dup << endl ;
    cout << "miss is " << miss << endl ;
}

int main()
{
    unordered_map<int,int> freq;

    int n = 7;
    int arr[] = {0,1,2,3,5,6,6};
    int dup = -1;
    int miss = -1;

    findDupAndMiss(arr,n);
    for(int i=0 ; i<n ; i++)
    {
        freq[arr[i]]++;
    }

    for(int i=0 ; i<n ; i++)
    {
        if(freq[i] == 0)
        {
            miss = arr[i];
        }
        if(freq[i] == 2)
        {
            dup = arr[i];
        }
    }

    cout << "dup is " << dup << endl ;
    cout << "miss is " << miss << endl ;
    return 0;
}

// 0,1,2,3,5,6,6
// miss 4 , dupl 6