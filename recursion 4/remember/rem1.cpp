/*
| Pattern                         | Time Complexity        | Space Complexity |
| ------------------------------- | ---------------------- | ---------------- |
| Ek recursive call               | O(n)                   | O(n)             |
| 2 recursive calls (binary type) | O(2^n)                 | O(n)             |
    fibonaci
| Divide & Conquer (half input)   | O(log n) or O(n log n) | O(log n)         |
    binary search , merge,quick sort
*/

/*
    int remainingPart = getSum(arr+1 , size-1);
    int ans = arr[0] + remainingPart;
    arr+1  , size-1  , index+1,-1
*/

// int sum(int index , vector<int> &arr)
// {
//     if(index >= arr.size())
//     {
//         return 0;
//     }
//     else{
//         return arr[index] + sum(index+1,arr);
//         // f(0,arr) = arr[0] + f(1,arr)
//     }
// }

// int sumArrayRecursion(vector<int> &arr , int size , int index=0)
// {
//     if(index == size)
//     {
//         return 0;
//     }

//     return arr[index] + sumArrayRecursion(arr,size,index+1);
// }

/*
    in subsets , see how this work which element to take or eliminate
    exclude , include

    // do backtracking so that in start we get " " 
        output.pop_back();
*/