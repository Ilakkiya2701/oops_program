#include<iostream.h>
#include<conio.h>
class Arithmetic
{
int a,b,c;
public:
void add()
{
cout<<"Addition";
cout<<"--------";
cout<<"enter the frist number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c=a+b;
cout<<"Add"<<c;
}
void sub()
{
cout<<"Subraction";
cout<<"----------";
cout<<"enter the frist number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c=a-b;
cout<<"Sub"<<c;
}
void multiple()
{
cout<<"Multiplication";
cout<<"--------------";
cout<<"enter the first number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c=a*b;
cout<<"Multiple"<<c;
}
void Division()
{
cout<<"Division";
cout<<"--------";
cout<<"enter the frist number";
cin>>a;
cout<<"enter the second number";
cin>>b;
c=a/b;
cout<<"Division"<<c;
}
void Modulus()
{
cout<<"Modulus";
cout<<"-------";
cout<<"enter the frist number";
cin>>a;
cout<<"enter the secont number";
cin>>b;
c=a/b;
cout<<"modulasa"<<c;
};
void main()
{
clrscr();
Arithmetic ar;
ar.add();
ar.sub();
ar.multiple();
ar.Division();
ar.Modulus();
getch();
}
};


