#include <iostream>
#include <string>
using namespace std;
int number (string massage)
{   int number=0;
    do {
        cout<<massage<<endl;
        cin>>number;
    } while(number<=0);
    return number;
}
bool isprime(int number)
{
    int sum=0;
    for(int i=1; i<number; i++)
    {
        if(number%i==0)
            sum+=i;

    }
    return number==sum;

}
void print(int number)
{
    if(isprime(number))
        cout<<number<<" is perfect";
    else
        cout<<number<<" is not perfect";
}

int main()
{
    print(number("Enter the number:"));
    return 0;
}
