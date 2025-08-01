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
void print (int number) {
    for(int i=0; i<10; i++)
    {
        short abb=0;
        abb=isprim(i,number);



        cout<<"Digit "<<i<<" freqauecey is  "<<abb<<endl;
    }

}
int main()
{
    int number=red("Enter the number:");
    print (number);

    return 0;
}
