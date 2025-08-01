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
int print(int number)
{
    int sum=0, v=0;
    while(number>0) {
        sum=number%10;
        number/=10;
        v+=sum;

    }
    return v;


}

int main()
{
    cout<< print(red("Enter the number:"));
    return 0;
}
    