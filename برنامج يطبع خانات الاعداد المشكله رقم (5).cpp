#include <iostream>
#include <string>
using namespace std;
int red(string massage)
{
    int number=0;
    do {
        cout<<massage <<endl;
        cin>>number;
    } while(number<=0);
    return number;
}
void print (int number)
{
    int sum=0;
    while(number>0)
    {
        sum=number%10;
        number/=10;
        cout<<sum<<endl;
    }
}
int main()
{   print(red("Enter the number:"));

    return 0;
}
