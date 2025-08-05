#include<iostream>
#include<conio.h>
using namespace std;
int main(){

int n,sum=0;
cout<<"the number of student:";
cin>>n;

int mark[n];
for(int i=0; i<n; i++){
    cout<<"mark of student"<<"-"<<i+1<<":";
    cin>>mark[i];
    sum=sum+mark[i];
}
cout<<"marks are :"<<endl;
for( int i=0; i<n; i++){
    cout<<mark[i]<<" "<<endl;}
//sum...........
    cout<<"sum is :"<<sum<<endl;

//avg..........
float avg=(float)sum/n;
cout<<"avg is :"<<avg<<endl;

//max,min..............
int max= mark[0],min=mark[0];
for( int i=1;i<n;i++){
    if(max<mark[i]){
        max=mark[i];}
      if(min>mark[i]){
        min=mark[i];} }
    cout<<"max num is :"<<max<<endl;
    cout<<"min num is :"<<min<<endl;

    return 0;

}
