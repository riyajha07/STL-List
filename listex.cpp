#include <bits/stdc++.h>
using namespace std;

void listexample(){
    list<int>l1={1,2,3,4};
    for(auto it: l1){
        cout<<it<<" ";
    }
    cout<<endl;
    l1.push_front(9);
    l1.emplace_front(10);
      
    for(auto it: l1){
        cout<<it<<" ";
    }
    cout<<endl;
    
}

int main() {
	listexample();
}

//rest same as vector
