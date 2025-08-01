#include <iostream>
using namespace std;
void printsum()
{
    cout<<"\t\t\t Multiplication table from 1 to 10\n";
    cout<<"\t";
    for(int i=1; i<=10; i++)
    {
        cout<<i<<"\t";
    }
    cout<<"\n----------------------------------------------------------------------------------\n";
}
string columspr (int i)
{
    if(i<10)
        return" |";
    else
        return"|";
}
void totable()
{
    printsum();
    for(int a=1; a<=10; a++)
    {   cout<<a<<columspr(a)<<"\t";
        for(int b=1; b<=10; b++)
        {
            cout<<a*b<<"\t";
        }
        cout<<endl;
    }
}
int main()
{
    totable() ;
    return 0;
}
