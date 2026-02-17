#include<bits/stdc++.h>
using namespace std;
int main()
{
  int * a = new int [5];
  for(int i=0; i<5; i++)
  {
    cin >> a[i];
  }
  int* b = new int [10];
   for(int i=0; i<5; i++)
    {
       b[i] = a[i];
    }
    b[5] = 6;
    b[6] = 7;
    b[7] = 8;
    b[8] = 9;
    b[9] = 10;
    delete [] a;
  for(int i=0; i<10; i++)
  {
    cout << b[i] << " ";
  }
    return 0;
}
