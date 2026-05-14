#include<iostream>
using namespace std;
int main()
{
    int var =10;
    int &ref=var;
    cout<< "value of var"<<var<<endl;
    cout<<"reference ref refers to the value"<< ref<<endl;
    ref=20;
    cout<<"new value of var"<<var<<endl;
    int anothervar=30;
    ref=anothervar;
    return 0;
}
   