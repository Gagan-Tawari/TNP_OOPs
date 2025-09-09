#include<iostream>
using namespace std;
class student{
    private:
    //public:
     int age;
     string name;
     float height;

  
    public:
    void display(string name, int age, float height){
        this->name=name;
        this->age=age;
        this->height=height;
        cout<<"Name is : "<<name<<endl;
        cout<<"Age is : "<<age<<endl;
        cout<<"Height is : "<<height<<endl;
    }

};

int main(){
    student obj1;
    //comit as it is private in class
    // obj1.age=21;
    // obj1.name="Gagan";
    // obj1.height=170.9;
    // cout<<obj1.name<<endl;
    // cout<<obj1.age<<endl;
    // cout<<obj1.height<<endl;

    obj1.display("Gagan",21,170.9);

}