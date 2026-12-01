#include<iostream>
using namespace std;
int main(){
    int a,d;
    long long c=0;
    cin>>a;
    while(a--){
        string b;
        cin>>b;
        if(b=="donate"){
            cin>>d;
            c+=d;
        }
        else if(b=="report")
            cout<<c<<endl;
    }
}
