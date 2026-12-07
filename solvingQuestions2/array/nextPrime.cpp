#include <bits/stdc++.h> 
#include<iostream>
using namespace std;

bool isPrime(int num)
{
    if(num<2)
    {
        return false;
    }
    for(int i=2 ; i*i <= num ; i++)
    {
        if(num%i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int s = 7;
    int n = 10;

    int cnt = 0;
    int num = s;
    int nthPrime = 0;

    while (cnt < n)
    {
        if(isPrime(num))
        {
            cnt++;

            if(cnt == n)
            {
                nthPrime = num;
            }
        }
        num++;
    }
    
    int sum = nthPrime;
    int found = 0;
    int nextNum = nthPrime + 1;

    while(found<2)
    {
        if(isPrime(nextNum))
        {
            sum+= nextNum;
            found++;
        }
        nextNum++;
    }

    cout << "ans is " << sum << endl;

    return 0;
}