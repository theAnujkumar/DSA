#include<iostream>
using namespace std;

void update(int *p)
{
    *p = (*p) * 2;
}

int main()
{
    int i = 10;
    int *j = &i;
    update(j);
    cout << *j << endl;

    int first = 110;
    int *p = &first;
    int **q = &p;
    // int second = (**q)++ + 9;
    int second = (**q)++;

    cout << first << " " << second << endl;
}