#include<iostream>
#include<vector>
using namespace std;
int main(){
  int a = 10;
  int *ptr = &a;
  int** ParPtr = &ptr;
  cout << ParPtr << endl;
  cout << ptr << endl;
  cout << &a << endl;
  cout << *(&a) << endl;
  cout << &ptr << endl;
  return 0;
}