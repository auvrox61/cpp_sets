#include<bits/stdc++.h>
using namespace std;

int main(){
    set<string>cars={"Volkswagen","Toyota","Bentley","Hyundai","Suzuki"};
    for(string car:cars){
        cout<<car<<" ";
    }
    cout<<endl;
    set<int,greater<int>>numbers={1,2,9,6,1,3,4,8};
    for(int nums:numbers){
        cout<<nums<<" ";
    }
    return 0;
}