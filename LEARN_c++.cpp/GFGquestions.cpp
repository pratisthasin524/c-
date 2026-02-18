#include<bits/stdc++.h>
using namespace std;
/*
//Q1-count no. of even and odd elements in an array
int main(){
    int n,count_e=0,count_o=0;
    cout<<"enter no. of elements in an array";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]%2==0){
            count_e++;
        }
        else{
            count_o++;
        }
    }
    cout<<"no. of even elemnts"<<count_e<<endl;
    cout<<"no. of odd elemnts"<<count_o;
    return 0;
}
//Q2-average of  elements of an array
int main(){
    int n,avg=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        avg+=a[i];
    }
    avg=avg/n;
    cout<<avg;
}
//Q3-Program to print the given digit in words.
int main(){
    long long n,reverse=0,rem;
    string a="";
    cin>>n;
    while(n>0){
        reverse=reverse*10+n%10;
        n/=10;
    }
    while(reverse>0){
        rem=reverse%10;
        if(rem==1)
        a+=" one";
        if(rem==2)
        a+=" two";
        if(rem==3)
        a+=" three";
        if(rem==4)
        a+=" four";
        if(rem==5)
        a+=" five";
        if(rem==6)
        a+=" six";
        if(rem==7)
        a+=" seven";
        if(rem==8)
        a+=" eight";
        if(rem==9)
        a+=" nine";
        if(rem==0)
        a+=" zero";
        reverse/=10;
}
cout<<a;
return 0;
}
//Q4-Check if a large number is divisible by 6 or not.
int main(){
    long long n;
    cout<<"enter no.-";
    cin>>n;
    if(n%2==0)
    cout<<"no. is divisible by 6";
    else
    cout<<"no. is not divisible by 6";
return 0;
}

//Q5-Check if a number is Palindrome.
int main(){
    int n,num,reverse=0;
    cin>>n;
    num=n;
    while(n>0){
        reverse=reverse*10+n%10;
        n/=10;
    }
    if(reverse==num)
    cout<<reverse<<" palindrome";
    else
    cout<<reverse<<" not a palindrome";
    return 0;
}

//Q6-count no. of vowels in a string
int main(){
    string a="";
    cout<<"enter any string";
    cin>>a;
    int n=a.size(),vcount=0;
    for(int i=0;i<n;i++){
        if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
        vcount++;
    }
    cout<<"no. of vowels="<<vcount;
}
//Q7-Check if given number is perfect square
int main(){
    int n;
    cin>>n;
    for(int i=1;i<n;i++){
        if(n==i*i){
        cout<<n<<" perfect";
        break;}
    }
    return 0;
}

//Q8-Program to find the maximum element in a Matrix.
int main(){
     int row,col,largest;
     cout<<"enter no. of rows";
     cin>>row;
     cout<<"enter no. of columns";
     cin>>col;
     int a[row][col];
     cout<<"enter elements";
     for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cin>>a[i][j];}}
    for(int i=0;i<row;i++){
        cout<<"|";
        for(int j=0;j<col;j++){
            cout<<a[i][j]<<"  ";}
            cout<<"|"<<endl;
        }
     largest=a[0][0];
     for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(a[i][j]>largest)
            largest=a[i][j];
        }
     }
     cout<<largest;
     return 0;
}

//Q9-Program for Sum of the digits of a given number.
int main(){
    int n,sum=0;
    cout<<"enter the no.=";
    cin>>n;
    while(n>0){
        sum+=n%10;
        n/=10;
    }
    cout<<"sum of digits="<<sum;
    return 0;
}

//Q10-Sum of square-sums of first n natural numbers.
int main(){
    int n,sum_sq=0,sum_nn=0;
    cout<<"enter n";
    cin>>n;
    for(int i=1;i<=n;i++){
        sum_nn+=i;
        sum_sq+=i*i;
    }
    int results=(sum_nn*sum_nn)-sum_sq;
    cout<<"results="<<results;
}

//Q11-Program for Armstrong Numbers.
int main(){
    int n,num1,num2,count=0,rem,sum=0;
    cout<<"enter no.";
    cin>>n;
    num1=num2=n;
    while(num1>0){
        count++;
        num1/=10;
    }
    cout<<count<<endl;
    while(n>0){
        rem=n%10;
        sum+=pow(rem,count);
        n/=10;
    }
    if(sum==num2)
    cout<<sum<<"is an armstrong";
    else
    cout<<sum<<" not an armstrong";
    return 0;
}

//Q12-Program for factorial of a number.
long long fact(int n);
int main(){
    int n;
    cout<<"enter n";
    cin>>n;
    long long a=fact(n);
    cout<<a;
}
long long fact(int n){
    if (n==0)
    return 1;
    else if(n==1)
    return 1;
    else
    return n*fact(n-1);
}

//Q13-Program to check if an array is sorted or not.
int main(){
    int n,count=1;
    cout<<"enter no. of elements=";
    cin>>n;
    int a[n],b[n],min;
    for(int i=0;i<n;i++){
        cin>>a[i];}
    for(int i=0;i<n-1;i++){
        if(a[i]>a[i+1]){
        count=0;
    }
}
if(count){
        cout<<"array is not sorted";
    }
    else cout<<"array is sorted";

return 0;
}

//Q14-Program to print multiplication table of a number.
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    for(int i=1;i<=10;i++){
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
    }
}
*/
//Q15-Check if a word is present in a sentence.
int main(){
    int count=1;
    string a,b;
    getline(cin,a);
    string arr[a.size()];
    stringstream(a);
    for(int i =0;i<a.size();i++){
        //cin>>arr[i] = stringstream(a);
    }
    cout<<"enter word to be searched";
    cin>>b;
    cout<<b;
    for(int i =0;i<n;i++){
        if(arr[i]==b){
            count=0;
        }
    }
    if(count)
    cout<<"is not present";
    else
    cout<<"is present";
}/*

//Q16-Segregate 0s and 1s in an array.
int main(){
    int a[100],temp;
    for(int i=0;i<6;i++){
        cin>>a[i];
    }
    for(int i =0;i<5;i++){
        if(a[i+1]==0){
        temp=a[i+1];
        a[i+1]=a[i];
        a[i]=temp;}
    }
    for(int i=0;i<6;i++){
        cout<<a[i];}

}

/*
//Q17-What are Prime Numbers?.
int main(){
    int n,count=0;
    cin>>n;
    for (int i=2;i<n;i++){
        if(n%i==0)
        count++;
    }
    if(count)
    cout<<"not a prime no.";
    else
    cout<<"a prime no.";
    return 0;
}

//Q18-Write a program to reverse digits of a number.
int main(){
    int n,reverse=0;
    cin>>n;
    while(n>0){
        reverse=reverse*10+n%10;
        n/=10;
    }
    cout<<"reversed no.="<<reverse;
    return 0;
}

//Q19-Find Second largest element in an array.
int main(){
    int n,sec_largest,largest;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    largest=a[0];
    sec_largest=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>largest)
        largest=a[i];
    }
    for(int i=0;i<n;i++){
        if(a[i]> sec_largest && a[i]<largest)
        sec_largest=a[i];
    }
    cout<<"second largest="<<sec_largest;
    return 0;
}

//Q20-Display the Longest Name
int main(){
    int n,found=1;
    cin>>n;
    string a[n],b;
    cin>>b;
    for(int i=0;i<n;i++){
    cin>>a[i]; }
    for(int i=0;i<n;i++){
        if(a[i]==b)
        found=0;
    }
    if(found)
    cout<<"is not present";
    else
    cout<<"is present";
}*/