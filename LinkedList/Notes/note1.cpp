/*
    take care where use curr & curr->next
    slow , fast pointer usage
    how to move pointer
    for find middle -> (cnt < ans)  and cnt = 0
    for delete  int cnt = 1;
                 while(cnt < position)
    for insertAtPosition     int cnt = 1;
                             while(cnt < position-1)

        how to move pointers in merge1
        how to reverse and add nodes
*/

/*
Super Important Patterns (Yaad rakhna)
🔹 Pattern 1: Two Pointer
        Cycle detection
        Middle
        Nth from end

🔹 Pattern 2: Dummy Node

        Merge list
        Remove node

🔹 Pattern 3: Reverse Logic
        Palindrome
        K-group reverse
        
*/


/*
            k node reverse
    // step 1 = k node reverse
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;
    int cnt = 0;

    while(curr != NULL && cnt < k)
    {
        next = curr->next;
        curr->next = prev;
        prev=curr;
        curr=next;
        cnt++;
    }

    // step 2 = recursion dekh lenga
    if(next!=NULL)
    {
        head->next = kReverse(next,k);
    }

    //return head reverse list 
    return prev; 
*/


/*          
        // step 2 = recursion dekh lenga
    if(next!=NULL)
    {
        head->next = kReverse(next,k);
    }
        focous on such cases

                            check palindrome
        // get mid
        Node* middle = getMid(head);
        Node* temp = middle->next;
        middle->next = reverse(temp);

        Node* head1 = head;
        Node* head2 = middle->next;

        while(head2 !=NULL)
        {
            if(head1->data != head2->data)
            {
                return false;
            }
        }

        temp = middle->next;
        middle->next = reverse(head);
        return true;
*/

/*
Node* getMid(Node* head)
        {
            Node* slow = head;
            Node* fast = head->next;
            
            while(fast != NULL && fast -> next != NULL)
            {
                fast = fast -> next -> next;
                slow = slow -> next;
            }
            return slow;
        }


    Node* slow = head;
    Node* fast = head->next;

    while(fast!=NULL)
    {
        fast = fast->next;
        if(fast!=NULL)
        {
            fast = fast->next;
        }
        slow = slow->next;
    }



    Node* slow = head;
    Node* fast = head;

    while(slow!=NULL && fast!=NULL)
    {
        fast=fast->next;
        if(fast!=NULL)
        {
            fast = fast->next;
        }
        slow=slow->next;

        if(slow==fast)
        // why this necessary   -> because due to decreasing order like 4,3,2,1,0
        {
            cout << "present at slow data" << slow->data << endl;
            return slow;
        }
    }
*/

/*
 how to delete node from end
 here main focous on how 2 pointer works
*/

/*
Node* pairsSwap(Node *head)
{

    if(head == NULL || head->next == NULL)
    {
        return head;
    }

    Node* first = head;
    Node* second = head->next;

    // change pointers of 1,2
    // 3,4 ka recursive khud solve kar dega
    first->next = pairsSwap(second->next);
    second->next = first;

    return second;
}
*/