#include <bits/stdc++.h> 
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    // int n ;
    // cin >> n;
    int n = 7;
    vector<int> arr(n);
    arr = {1,3,2,5,4,6,1};

    // for(int i=0 ; i<n ; i++)
    // {
    //     cin >> arr[i];
    // }

    bool found = false;

    for(int i=0 ; i<n ; i++)
    {
        if(i==0) {
            if(n == 1 || arr[i] > arr[i+1]) {
                cout << arr[i] << " ";
                found = true;
            }
        }
        else if(i == n-1)
        {
            if(arr[i] > arr[i-1])
            {
                cout << arr[i] << " ";
                found = true;
            }
        }
        else{
            if(arr[i]>arr[i-1] && arr[i]>arr[i+1]) {
                cout << arr[i] << " ";
                found = true;
            }
        }
    }

    if(!found)
        cout << -1;

    return 0;
}

/*
    n = 7;
    1,3,2,5,4,6,1
    o/p -> 3 5 6
*/