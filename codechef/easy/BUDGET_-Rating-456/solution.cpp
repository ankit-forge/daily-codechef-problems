#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,x,y;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x>>y;
        if(y*30 <= x){
            cout<<"yes"<<endl;
        }else{
            cout<<"no"<<endl;
        }
    }
}
