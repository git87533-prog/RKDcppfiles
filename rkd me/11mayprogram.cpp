#include<iostream>
using namespace std;
class Number{
    private:
    int num;
  public:
  Number(int n=0){ 
    num=n;

    // constructor lai define garyp whoch keeps value of n as zero

  }
  void display(){
    cout<<"Number"<<num<<endl;
  }
};
 int main(){
    Number n1;
  n1.display();
  Number n2(33);
  n2.display();// gives control to the part wehre there is void display function and run the code present in it.
  return 0;

 }