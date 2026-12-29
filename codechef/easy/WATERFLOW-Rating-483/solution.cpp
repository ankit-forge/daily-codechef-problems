#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,w,x,y,z;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>w>>x>>y>>z;
        if(w+y*z > x){
            cout<<"overflow"<<endl;
        }else if(w+y*z == x){
            cout<<"filled"<<endl;
        }else if(w+y*z < x){
            cout<<"unfilled"<<endl;
        }
    }
}
