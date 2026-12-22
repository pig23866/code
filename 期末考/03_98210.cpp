#include <iostream>
using namespace std;

class Fan
{
private:
    int level;

public:
    Fan(){
        level = 0;
    }
    void press(){
        level = (level + 1) % 4;
    }
    void show(){
        if (level == 0){
            cout << "off" << endl;
        }
        else if (level == 1){
            cout << "low" << endl;
        }
        else if (level == 2){
            cout << "medium" << endl;
        }
        else{
            cout << "high" << endl;
        }
    }
};

int main()
{
    cout << "please input press times:";
    int t;
    cin >> t;

    if (t < 0)
    {
        cout << "Invalid Input" << endl;
        return 0;
    }

    Fan fan;
    for (int i = 0; i < t; i++)
    {
        fan.press();
    }
    fan.show();

    return 0;
}
