#include<bits/stdc++.h>
using namespace std;
int main(){
    /*
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    //Q1-
    for(int i=0;i<n;i++){
        cout<<"element"<<i+1<<"="<<a[i]<<" ";
    }*/
   //Q2-
   /*
   for(int i=0;i<n;i++){
        cout<<"element "<<i+1<<"="<<a[i]*a[i]<<" ";
    }*/
   /*
   //Q3-
   cout<<"original element=";
   for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
   cout<<"squared element=";
   for(int i=0;i<n;i++){
        cout<<a[i]*a[i]<<" ";
    }*/
    /*
   int a[3][3],sum=0,d_sum=0;
    cout<<"enter matrix elements=";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        cin>>a[i][j];
        sum+=a[i][j];
        if(i==j||i+j==2)
        d_sum+=a[i][j];
    }}
    //Q4-
   cout<<"Matrix is=";
   for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        cout<<a[i][j]<<" ";
    }cout<<endl;}
    //Q5-
    cout<<"sum of all elements="<<sum;
    //Q6-
    cout<<"sum of all diagonal elements="<<d_sum;*/
      /*
    //Q7-
    int n;
    cin>>n;
    int a[n];
    for(int j=0;j<n;j++){
        cin>>a[j];}
    int largest=a[0];
    for(int j=0;j<3;j++){
        if (largest<a[j])
        largest=a[j];
    } 
    cout<<"Largest element="<<largest;
    //Q8-
    int count=0;
    for(int j=0;j<n;j++){
        if(a[j]%2==0)
        count++;}
    cout<<"Number of even elements="<<count;*/
    /*
    //Q9-
     int a[3][3],row1=0,row2=0,row3=0;
    cout<<"enter matrix elements=";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
             cin>>a[i][j];
             if (i==0)
            row1+=a[i][j];
            else if (i==1)
            row2+=a[i][j];
            else
            row3+=a[i][j];}}
        cout<<"Row 1 sum="<<row1<<endl;
        cout<<"Row 1 sum="<<row2<<endl;
        cout<<"Row 1 sum="<<row3;*/
    /*
    //Q10-
     int a[3][3],col1=0,col2=0,col3=0;
    cout<<"enter matrix elements=";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
             cin>>a[i][j];
             if (j==0)
            col1+=a[i][j];
            else if (j==1)
            col2+=a[i][j];
            else
            col3+=a[i][j];}}
        cout<<"Col 1 sum="<<col1<<endl;
        cout<<"Col 1 sum="<<col2<<endl;
        cout<<"Col 1 sum="<<col3;*/
    //Q11-
    char name[100],year[100];
    cout<<"enter your name:";
    cin>>name;
    cout<<"enter your year:";
    cin>>year;
    cout<<"My name is "<<name<<" and I am curently a "<<year<<" year student.";
    }