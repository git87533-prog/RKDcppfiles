      #include<iostream>
      using namespace std;
      
        class car{
            public:
            string brand;
            string model;
            int year;

        
        void displaydetails(){
            cout<<"brands"<< brand<<endl;
            cout<<"model"<<model<<endl;
            cout<<"year"<<year<<endl;
        }
    };
        int main(){
            car mycar;
            mycar.brand="toyota";
            mycar.model="corolla";
            mycar.year=2020;

            mycar.displaydetails();
            return 0;
        }
    