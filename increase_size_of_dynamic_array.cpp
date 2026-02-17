#include<bits/stdc++.h>
using namespace std;

int main()
{
    int* a = new int[3];   //(old array) dynamic array ->
    for(int i=0; i<3; i++)
    {
        cin >> a[i];
    }
    int* b = new int [5];    // new array ->
     for(int i=0; i<3; i++)
    {
        b[i] = a[i];
    }
    
    b[3] = 40;
    b[4] = 50;
    delete [] a;   // delete old array ->
    for(int i=0; i<5; i++)
    {
        cout << b[i] << " ";
    }
    return 0;
}