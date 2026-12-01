#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=0;
    string b;
    while(cin>>b && b!="#"){
        cout<<"Case "<< ++a <<": ";
        if(b=="HELLO") 
            cout<<"ENGLISH"<<endl;
        else if(b=="HOLA")
            cout<<"SPANISH"<<endl;
        else if(b=="HALLO")
            cout<<"GERMAN"<<endl;
        else if(b=="BONJOUR")
            cout<<"FRENCH"<<endl;
        else if(b=="CIAO")
            cout<<"ITALIAN"<<endl;
        else if(b=="ZDRAVSTVUJTE")
            cout<<"RUSSIAN"<<endl;
        else
            cout<<"UNKNOWN"<<endl;
    }
}
