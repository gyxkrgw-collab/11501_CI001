#include <bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;
    while(a--){
        int b,c;
        cin>>b>>c;
        if(b>c)cout<<">"<<endl;
        else if(c>b)cout<<"<"<<endl;
        else cout<<"="<<endl;
    }
}
