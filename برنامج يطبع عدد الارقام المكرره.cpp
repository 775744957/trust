#include <iostream>
#include <string>
using namespace std;
int red(string massage)
{
    int number=0;
    do
    {
        cout<<massage<<endl;
        cin>>number;
    } while(number<=0);
    return number;


}
int isprim(short abb,int number )
{
    int sum=0,v=0;

    while(number>0)
    {
        sum=number%10;
        number/=10;
        if(abb==sum)
        {
            v++;
        }


    }
    return v;
}

int main()
{
    int number=red("Enter the number:");
    short abb=red("Enter one digit to check:");

    cout<<"Number of repetitions:\n"<<isprim( abb, number );
    return 0;
}
