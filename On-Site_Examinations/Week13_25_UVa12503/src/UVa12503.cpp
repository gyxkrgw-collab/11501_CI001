#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        string b;
        vector<int> letter={};
        while(n--){
            cin>>b;
            int c;
            if(b=="LEFT"){
                letter.push_back(-1);
            }
            else if(b=="RIGHT"){
                letter.push_back(1);
            }
            else if(b=="SAME"){
                string trash;
                cin>>trash>>c;
                letter.push_back(letter[c-1]);
            }
        }
        int g=0;
            for(int i=0;i<letter.size();i++){
                g+=letter[i];
            }
            cout<<g<<endl;
    }
}
