#include<iostream>
using namespace std;
int main()
{
    int sum=0,count=1,n;
    cout<<"Enter a Number:-"<<endl;
    cin>>n;
    while(count<=n)
    {
        sum=sum+count;
        count=count+1;
    }
    cout<<"SUM="<<sum<<endl;
    return 0;
}