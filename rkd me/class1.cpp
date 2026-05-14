#include<iostream>
using namespace std;
class Book{
  private:
  double price;
  double discountPrice(double discount){
    return price -(price * discount/100);
  }
  public:
  Book ( double p){
    price =p;

  }
  double getDiscountedPrice(double discount){
    return discountPrice(discount);
  }


};
int main(){
  Book b(500);
  cout <<"discoutn price"<<b.getDiscountedPrice(20)<<endl;
  return 0;
}