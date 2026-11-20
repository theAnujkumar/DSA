//   focous on address and value
//  in char , string 
//  in function , pointer , double pointer
//  how increment and decrement works like ->  (*a)++  , (**p)--  , (++q)
// main focous on * and & this would decide which variable would update or not

/*
int num = 2;
    int *p = &num;

    cout << num;

    // address of operator --> &
    // deReference address -> *
    // store address
    // pointer takes 8 bites
    cout << "\naddress of num is = " << &num;
    cout << "\naddress of p is = " << p;
    cout << "\nvalue of p is = " << *p;

    cout << "\nsize of integer is " << sizeof(num);
    cout << "\nsize of pointer is " << sizeof(p);
*/

/*
    int a[20] = {1,2,3,5};

    cout << &a[0] << endl;
    cout << &a << endl;
    cout << a << endl;              // these 3 give same output
*/

/*
cout << "address of first memory " << arr << endl;
    cout << "value is " << arr[0] << endl;
    cout << "address of first memory " << &arr[0] << endl;
    cout << "value is " << *arr << endl;
    cout << "value is " << *arr + 1<< endl;     // value = value + 1
    cout << "value is " << *(arr + 1)<< endl;   // index= 0+1 = 1
    cout << "value is " << *(arr) + 1<< endl;   // same as line 34

    cout << "value of arr index 2 is " << arr2[2] << endl;
    cout << "value of arr is " << *(arr2 + 2) << endl;
*/

/*
    char ch[6] = "abcde";

    // print string
    cout << ch << endl;

    char *c = &ch[0];

    // print entire string
    cout << c << endl;
    
    // print only particular char of string
    cout << *c << endl;

    // qus
    char arr1[] = "abcde";
    //                      in case of char array print whole string 
    char *p2 = &arr1[0];
    cout << p2 << endl;

    p2++;
    cout << p2 << endl;         // print after a i.e.. bcde
*/

/*
    char cha[4] = "abc";
    char *cha1 = &cha[0];

    cout << "cha is " << cha << endl;

    cout << "cha address is " << &cha << endl;
    //cout << "cha1 address is " << &cha1 << endl;
    cout << "cha is " << cha1 << endl;

    char t1 = 'g';
    char *p1 = &t1;
    cout << "p1 address is " << &p1 << endl;
    cout << "t1 address is " << &t1 << endl;     // it does not give address 
    cout << "p1 is " << p1 << endl;               // it does not give address 
    cout << "p1 is " << *p1 << endl;
*/

/*
int first = 110;
    int *p = &first;
    int **q = &p;
    int second = (**q)++ + 9;

    // this line update only **q = first value not for second value so 110+9 = 119

    cout << first << " " << second << endl;

    main focous on * and & this would decide which variable would update or not
*/