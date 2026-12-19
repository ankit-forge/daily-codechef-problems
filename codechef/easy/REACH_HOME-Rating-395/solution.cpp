#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    float x,y;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x>>y;
        if(y/5 <= x){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}
