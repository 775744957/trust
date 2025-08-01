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
int print (int number)
{
    int sum=0,v=0;
    while(number>0)
    {
        sum=number%10;
        number/=10;
        v=v*10+sum;

    }
    return v;
}
bool isprime (int number)
{
    return number==print (number);

}

int main()
{
    if (isprime (red("Enter the number:")))
        cout<<"Yes it is a Palindrome number.\n";
    else
        cout<<"No it is not a Palindrome number" ;

    return 0;
}
