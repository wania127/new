#include<iostream>
 using namespace std;
 int sum(int a ,int b){

  int  s=a+b;
    return s;}



    // min of two numbers
int min(int a,int b){
    if (a<b)
    cout<<"a is min"<<a<<endl;
else
cout<<"b is min"<<b<<endl;
}


// sum of num from 1 to n
int loop(int n){
    int sum=0;
    int i;
    for(int i=1;i<=n;i++){
        sum +=i;
    }
    cout<<"sum is"<<sum<<endl;



    // factorial of 10
    int fac(int n){
    
     int fac =1;
    for(int i=1;i<=n;i++){
        fac*=i;
    }
}
    cout<<"fac is"<<fac<<endl;


    

int main()

{
cout<< sum(23,34)<<endl;
sum(34,56);
min(567,789);
loop(10);
loop(12);
fac(10);
}