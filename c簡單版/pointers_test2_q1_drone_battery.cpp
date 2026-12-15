#include <iostream>
using namespace std;
bool executeFlight(int*battery,int minutes){
    double consumption =4.0*minutes;
    if(*battery<consumption){
        return false;
    }
    *battery -= consumption;
    return true;
}
void chackBattery(const int* battery){
    if(*battery>20){
        cout <<"Battery normal"<<endl;
    }
    else if(*battery>0||*battery<20){
        cout<<"low battery warning"<<endl;
    }
    else if (*battery==0){
        cout<<"Battery Empty"<<endl;
    }
    else{
        cout <<"invalid input"<<endl;  
    }
}
int main(){
    int battery;
    int minutes;
    cout<<"Enter battery level:";
    cin>>battery;
    cout<<"Enter flight minutes:";
    cin>>minutes;
    cout<<"===== Drone Battery System ====="<<endl;
    cout<<"Initial Battery:"<<battery<<"%"<<endl;
    cout<<"Flight Time:"<<minutes<<"minutes"<<endl;
    if(executeFlight(&battery, minutes)){
        cout<<"Power Consumption:"<<4.0*minutes<<"%"<<endl;
        cout<<"Flight Completed!"<<endl;
        cout<<"Remaining Battery:"<<battery<<"%"<<endl;
        cout<<"Battery status:"<<endl;;
        chackBattery(&battery);
    }
}