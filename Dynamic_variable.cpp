// static variable ->

// #include<bits/stdc++.h>
// using namespace std;
//   int *p;
// void fun(){
//   int a = 10;
//     p = &a;
//   cout << "fun -> "<< *p << endl;
//   return ;
// }
// int main(){
//     fun();
//      cout << "main -> "<< *p <<endl;
//     return 0;
// }

// main function ka 
// // int *p = new int;
//       *p= 30;
//       cout << *p << endl;

// dynamic variuable ->

#include<bits/stdc++.h>
using namespace std;
  int *p;
void fun(){
  int* a = new int;
   *a = 10;
    p = a;
  cout << "fun -> "<< *p << endl;
  return ;
}
int main(){
    fun();
     cout << "main -> "<< *p <<endl;
    return 0;
}
