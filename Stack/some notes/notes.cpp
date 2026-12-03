// push , pop operation
// how to insert and delete element and mid find , reverse
// understand '(' char push and ')' only for read
// how recursive call work in stack

/*
Rule yaad rakhna

Case 1: Sentinel (-1) use nahi kiya

while(!st.empty() && ...)

✅ Use this.

Case 2: Sentinel (-1) use kiya

while(st.top() != -1 && ...)

✅ Use this.
*/

/*
            in two stack
// stack 1 work from left to right
// stack 2 work from right to left 
*/

/*
vector<int> nextSmallerElement(vector<int> &arr, int n)
{
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i=n-1 ; i>=0 ; i--)
    {
        int curr = arr[i];
        while(s.top() >= curr)
        {
            s.pop();
        }
        // ans is stack ka top
        ans[i] = s.top();
        s.push(curr);
    }
    return ans;
}

nextlargestElement
int num = arr[i];
        // stack ka top chota hai so, pop karo to find large
        while(!st.empty() && st.top() <= num)
        //while(st.top() <= num)
        {
            st.pop();
        }
        //ans[i] = st.top();
        ans[i] = st.empty() ? -1 : st.top();
        st.push(num);
*/