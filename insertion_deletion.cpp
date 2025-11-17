#include<bits/stdc++.h>
using namespace std;

int main(){
    set<string>cars={"Volkswagen","Mercedes","Suzuki","BMW","Ferrari"};
    cars.insert("Skoda");
    cars.insert("Nissan");
    cars.erase("Mercedes");
    for(string car:cars){
        cout<<car<<" "<<endl;
    }
    return 0;
}