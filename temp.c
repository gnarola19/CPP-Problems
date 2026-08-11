#include<iostream>
using namespace std;
void check_square(int,int);
class rectangle{

private :
float length;
float width;

public:
void add_rectangle(){

    cout<<"length : ";
    cin>>length;
    cout<<"width : ";
    cin>>width;
    if(length<0||width<0){
        cout<<"NO negative dimensions allowed "<<endl;
    }
    check_square(length,width);

}
void check_square(float length,float width){
    if(length==width){
        cout<<"rectangle is square "<<endl;
    }
}

void area(){
    float a=length*width;
    cout<<"area is "<<a<<endl;
}

void perimeter(){
    float p=2*(length+width);
    cout<<"perimeter is "<<p<<endl;
}

};
int main(){
    rectangle r[100]; //[100] because we want to handle multiple inputs
    int choice;
    int count=0;
    int index;

    do{
    cout<<"1) add rectangle "<<endl;
    cout<<"2) area "<<endl;
    cout<<"3) perimeter "<<endl;
    cout<<"4) exit "<<endl;
    cout<<"enter your choice : ";
    cin>>choice;
    switch(choice){

        case 1:
            r[count].add_rectangle();
            count++;
            if(count>1){
               r[count-1].comparison_fun();
            }
            break;

        case 2:
         cout<<"enter index [0-"<<count-1<<"] : ";
         cin>>index;
         if(index<count){

             r[index].area();
         }
         else{
            cout<<"invalid input "<<endl;
         }

        break;

        case 3:
        cout<<"enter index [0-"<<count-1<<"] : ";
        cin>>index;
        if(index<count){
             r[index].perimeter();
        }
          else{

            cout<<"Invalid input "<<endl;
          }
        break;

        case 4:
        cout<<"you exited from loop "<<endl;
        break;
    }
    }
    while(choice!=4);

    return 0;
}

