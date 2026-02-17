#include<bits/stdc++.h>
using namespace std;
 int* fun(){
    int* a = new int[5];// Dynamic array return function
   // int a[5];// static array return function kora na  
    for (int i=0; i<5 ; i++)
    {
        cin >> a[i];
    }
    return a;
}

int main(){
    int* x = fun();
   for( int i=0; i<5; i++){
    cout << x[i] << " ";
   }
    return 0;
}