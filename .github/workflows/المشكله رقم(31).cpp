#include <iostream>
#include<cstdlib>
#include<ctime>
#include <string>
#include<cmath>
using namespace std;
int red(string massage) {
    int num =0;
    do {
        cout<<massage ;
        cin>>num;

    } while(num<=0);

    return num;

}
void swap(int &a,int & b) {
    int temp;
    temp=a;
    a=b;
    b=temp;

}
void print (int arre[100],int  number) {
    for(int i=0; i<number; i++)

        arre[i]=i+1;


}
int srandome(int from,int to)
{

    int randnum=rand()%(to-from+1)+from;

    return randnum;

}

void copysum(int arre[100],int number) {
    for(int i=0; i<number; i++)
    {
        swap(arre[srandome(1,number)-1],arre[srandome(1,number)-1]);

    }


}
void isprime (int arre[100],int number)
{

    for(int i=0; i<number; i++)
        cout<<arre[i]<<" ";

}
int main()
{
    srand((unsigned)time(NULL));
    int arre[100];
    int number=red("How arry element?\n");
    print (arre,number);
    cout << "\nArray elements before shuffle:\n";
    isprime(arre, number);
    copysum(arre,number);
    cout << "\nArray elements after shuffle:\n";
    isprime (arre, number);

    return 0;
}
