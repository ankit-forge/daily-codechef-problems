#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,x,y,z;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x>>y>>z;
        int s = x*10;
        if(y<=s){
            cout<<y*z<<endl;
        }else if(y>s){
            cout<<s*z<<endl;
        }
    }
}
