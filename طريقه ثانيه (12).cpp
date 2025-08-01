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
void sum(int number)
{

    for(int i=1; i<=number; i++)
    {
        for(int a=1; a<=i; a++) {
            cout<<i;
        }
        cout<<endl;
    }
}
int main()
{
    sum(red("Enter the number:"));
    return 0;
}
