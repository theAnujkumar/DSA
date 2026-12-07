#include <iostream>
#include <unordered_map>
#include <map>
#include <string>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int> &arr , int k)
{
    unordered_map<int,int> mp;
    for(int i=0 ; i<arr.size() ; i++)
    {
        int need = k-arr[i];

        if(mp.find(need)!=mp.end())
        {
            return {mp[need],i};
        }
        mp[arr[i]] = i;
    }
    return {}; 
}

int main()
{
    // for input from user
    // vector<int> arr;
    // int n ;
    // cin >> n;

    // for(int i=0 ; i<n ; i++)
    // {
    //     cin >> arr[i];
    // }
    // int k;
    // cin >> k;

    //vector<int> arr = {5,9,12,23,31};
    vector<int> arr = {2,7,11,15};
    int n = arr.size();
    int k = 13;

    // bool ans = pairSum(arr,k);
    // if(ans)
    // {
    //     cout << "yes pair exist " << endl;
    // }
    // else{
    //     cout << "no pair exist " << endl;
    // }

    vector<int> result = twoSum(arr,k);
    cout << "result is at index " << result[0] << " " << result[1] << endl;

    // unordered_set<int> seen;
    // for(int i=0 ; i<n ; i++)
    // {
    //     int diff = k-arr[i];
    //     if(seen.count(diff))
    //     {
    //         cout << diff << " " << arr[i] << endl;
    //         break;
    //     }
    //     seen.insert(arr[i]);
    // }
    // else{
    //     cout << "no pair found " << endl;
    // }
    return 0;

}