#include <bits/stdc++.h> 
#include<iostream>
using namespace std;

int countOddEven(int arr[] , int n)
{
    int evenCnt = 0;
    int oddCnt = 0;
    for(int i=0 ; i<n ; i++)
    {
        if(arr[i]%2 == 0)
        {
            evenCnt++;
        }
        else{
            oddCnt++;
        }
    }
    if(evenCnt == oddCnt)
    {
        return n;
    }
    else{
        return 0;
    }
}

int main()
{
    int n = 6;
    int arr[] = {1,2,3,4,5,6};
    int arr2[] = {1,2,3,5,6,7};

    int ans = countOddEven(arr2,n);
    cout << "ans is " << ans << endl ;
    return 0;
}