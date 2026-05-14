#include <iostream>
using namespace std;

    class object{
        private:
     
        int id;
        public:
        object(int i){
            id=i;
            cout<<"conrcutor icalledofr obj"<< id<<endl;
        }
        ~object() {
            cout<<"destructor called for object with id"<<id<<endl;
        }
    };

    int main() {
        object obj1(1);
        object obj2(2);
        object obj3(3);
    }   



