#include <iostream>
#include <string>
using namespace std;
string red()
{
    string tex;
    cout <<"Enter the neam:\n";
    cin>>tex;
    return tex;

}
string print(string tex,short sum) {

    for(int i=0; i<=tex.length(); i++) {
        tex[i]=char((int)tex[i]+sum);

    }
    return tex;
}
string isprime (string tex,short sum) {

    for(int i=0; i<=tex.length(); i++) {
        tex[i]=char((int)tex[i]-sum);

    }
    return tex;
}

int main()
{
    const short sum=2;
    string tex=  red();
    string   after=print(tex,sum);
    string  befor=isprime(after,sum);
    cout<<"text before Encryption:"<<tex<<endl;
    cout<<"text after Encryption:"<<after<<endl;
    cout<<"text after Decryption:"<<befor;

    return 0;
}
