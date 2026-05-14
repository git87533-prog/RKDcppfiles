#include<iostream>
using namespace std;
class Number{
    public:
    int a ,b;
    Number(){
        a=0;//default constructor
        b=0;
    }
    //parameterized construcotr
    Number(int x, int y){
        a=x; 
        b=y;
    }
    void display(){
        cout<<"a is "<<a<<"b;"<<b<<endl;
    }
};
int main(){
    Number n1;
    cout<<"Using defualt construcotr"<<endl;
    n1.display();
    Number n2(30,40);
    cout<<"Using parameterized construcotr"<<endl;
    n2.display();
    return 0;
}
