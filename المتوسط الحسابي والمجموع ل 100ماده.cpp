#include <iostream>
using namespace std;
void readarridata(int arri[100],int& lingth)
{
cout<<"enter 1--100\n";
cin>>lingth;
for(int i=0;i<=lingth-1;i++)
{
cout<<"pleas enter number"<<i+1<<endl;
cin>>arri[i];
}
}
void printarridata(int arri[100],int lingth)
{

for(int i=0;i<=lingth-1;i++)
{
cout<<"number"<<arri[i]<<endl;

}

}
int cccarri(int arri[100],int lingth )
{
int sum=0;
for(int i=0;i<=lingth-1;i++)
{
sum+=arri[i];
}
return sum;
}
float sss(int arri[100],int lingth)
{
return (float) sss(arri,lingth)/lingth;
}
int main()
{
int arri[100],lingth=0;

readarridata(arri,lingth);
printarridata(arri,lingth);
cout<<"*******************/n";
cout<<"sum"<<cccarri(arri,lingth)<<endl;
cout<<"avg"<<sss(arri,lingth)<<endl;
    return 0;
}
    