#include <iostream>
using namespace std;
void splitTime(int total, int *hours, int *minutes, int *seconds)
{
    *hours = total / 3600;
    *minutes = (total % 3600) / 60;
    *seconds = total % 60;
}
int main()
{
    int total, hours, minutes, seconds;
    cout << "input time:";
    cin >> total;
    if (total < 0 || total > 86399)
    {
        cout << "Invalid Time" << endl;
    }
    else
    {
        splitTime(total, &hours, &minutes, &seconds);
        cout << hours << " h ";
        cout << minutes << " min ";
        cout << seconds << " s";
    }
    return 0;
}
