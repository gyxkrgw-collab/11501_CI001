#include <bits/stdc++.h>
using namespace std;
int main(){
    string line;
    while(getline(cin, line)){
        if(!line.empty() && line.back()=='\r') line.pop_back();
        for(char &c : line) c=c-7;
        cout<<line<<'\n';
    }
}
