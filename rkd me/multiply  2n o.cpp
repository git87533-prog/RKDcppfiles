#include<iostream>
using namespace std;
int mul(int , int);
int main()
{
    int a,b,n,i;
    cout<<"enter two numbers"<<endl;
    cin>>a>>b;
     int r= mul( a, b);
    cout<<"result is"<<r<<endl;
    return 0;
}
int mul(int x, int y)
{
    int m;
    m=x * y;
    return m;
}
difference betwenn inline an normal is_function
inlne- function code is directly substitued directly at the site of calloc
  normal function - folows normal procedure of using a function

  no function call is overhead
  function call overhead in _A_NORMAL

  exection is faster
  exection is slower
   
  more memory usage
  less memeory usage of nom func
  
