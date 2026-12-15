#include <iostream>
#include <iomanip>
using namespace std;
void calibrateSize(int* size){
    if(*size < 95){
        *size = 95;
    }
    else if(*size>105){
        *size=105;
    }
}
int main(){
    int size;
    int sizes[30];
    int* ptr=&sizes[30];
    int total=0;
    cout <<"Enter number of products: ";
    cin >> size;
    for(int i=0;i<size;i++){
        if(sizes[i]<95||sizes[i]>105){
            total++;
        }
    }
    for(int i=0;i<size;i++){
    cout<<"Product "<<i+1<<" size:";
    cin >> sizes[i];
    calibrateSize(&sizes[i]);
    }
    cout<<"=====Calibrated Sizes====="<<endl;
    for(int i=0;i<size; i++){
    cout << "Calibrated size: " << sizes[i] << endl;
    }
    cout<<"====Quality report===="<<endl;
    cout<<"Products Requiring Calibration:"<<total<<endl;
    cout<<"Average Size After Calibration:";
    double sum=0;
    for(int i=0;i<size;i++){
        sum+=sizes[i];
    }
    if(size>0){
        double average = sum / size;
        cout << average << endl;
    }
}