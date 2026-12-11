# WAITTIME - Rating 316

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T16:37:40.774Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,x,y;
    cin>>a>>b>>x>>y;
    if((a*2+b) > (x*2+y)){
        cout<<"Messi"<<endl;
    }else if((x*2+y) > (a*2+b)){
        cout<<"Ronaldo"<<endl;
    }else{
        cout<<"Equal"<<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/WAITTIME)