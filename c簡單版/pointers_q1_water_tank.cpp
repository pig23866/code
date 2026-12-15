#include <iostream>
using namespace std;
int main(){
    int waterlevel;
     int *ptr =&waterlevel;
    cout <<"Enter water level: ";
    cin >> waterlevel;
    if(*ptr<0 || *ptr>1000){
        cout<<"invalid water level"<<endl;
        return 0;
    }
    if(*ptr<300){
        cout<<"Original Water level: "<<*ptr<<"L"<<endl;
        *ptr=800;
        cout<<"water level is low"<<endl;
        cout<<"Current water level: "<<*ptr<<endl;
    }
    else{
        cout<<"water level is normal"<<endl;
        cout<<*ptr;
        cout<<ptr;
    }
}