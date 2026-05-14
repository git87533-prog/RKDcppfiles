#include<iostream>
using namespace std;
class objectcounter{
    private:
    static int counter;
    public:
    objectcounter(){
        counter++;
        cout<<"object created with id"<<endl;

    }
    static int getobjectcount(){
        return counter;
    }
};
int objectcounter::counter=0;
int main(){
    objectcounter obj1;
    objectcounter obj2;
    objectcounter obj3;
    cout<<"total no of objects created"<<objectcounter::getobjectcount()<<endl;
    return 0;
}