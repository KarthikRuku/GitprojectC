#include<iostream>
using namespace std;

void area(int l,int b)
{
    cout<<"Area Of Rectangle : "<<l*b;
}

int main()
{

    int array[]={1,2,3,4,5},length=0,breadth=0;
    cout<<"Enet l :";
    cin>>length;
    cout<<"Enet b :";
    cin>>breadth;
    cout<<"Hello World"<<endl;
    cout<<"A B C D E F G H I J K L M N O P Q R S T U V W X Y Z"<<endl;
    for(int i =0;i<5;i++)
    {
        cout<<array[i]<<endl;
    }

    area(length,breadth);


    return 0;
}