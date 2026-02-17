// #include<bits/stdc++.h>
// using namespace std;
// int* fun(){
//     int* a =new int[5];
//     for(int i=0; i<5;i++){
//         cin >> a[i];
//     }
//     return a;
// }

// int main()
// {
//   int* x = fun();
//   for(int i=0; i<5;i++){
//     cout << x[i] << " ";
//   }
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
 int main()
{
  int* a = new int [5];
  for(int i=0; i<5; i++){
    cin >> a[i];
  }
  int* b = new int [7];
  for(int i=0; i<5; i++){
    b[i] = a[i];
  }
  b[5] = 70;
  b[6] = 80;
  for(int i=0; i<7; i++){
    cout << b[i] << " ";
  }
    return 0;
}




