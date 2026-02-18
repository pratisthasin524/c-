#include<bits/stdc++.h>
using namespace std;
int main(){
    /*int age;
    cin>>age;
    if(age<18){
        cout<<"not eligible for job";}
    else if(age<=57){
        cout<<"eligible for job";
        if(age>=55){
        cout<<" ,but retirement soon";}}
    else{
        cout<<", retirement time";}
    */
   int date;
   cin>>date;
   string day;

   switch(date){
    case 1: day="monday";
    break;
    case 2: day="tuesday";
    break;
    case 3: day="wednesday";
    break;
    case 4: day="thrusday";
    break;
    case 5: day="friday";
    break;
    case 6: day="saturday";
    break;
    case 7: day="sunday";
    break;
    default: cout<<"wrong input";
   }
   cout<<day;
    return 0;
}
