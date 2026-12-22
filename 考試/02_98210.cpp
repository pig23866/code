#include <iostream>
using namespace std;

int longestDrop(const int *data, int n, int *start)
{
    int total = 0;
    int maxTotal = 0;
    int currentStart = 0;
    for (int i = 0; i < n; i++)
    {
        if (*(data + i) == 0)
        {
            if (total == 0)
            {
                currentStart = i + 1;
            }
            total++;
            if (total > maxTotal)
            {
                maxTotal = total;
                *start = currentStart;
            }
        }
        else
        {
            total = 0;
        }
    }
    return maxTotal;
}
int main()
{
    int N;
    int signal[60];
    cout << "please input times:";
    cin >> N;
    if (N < 1 || N > 60)
    {
        cout << "Invalid N" << endl;
        return 0;
    }
    cout << "please input 0 or 1," << N << " times" << endl;
    for (int i = 0; i < N; i++)
    {
        cin >> signal[i];
    }
    int start = 0;
    int result = longestDrop(signal, N, &start);
    cout << "Length:" << result << endl;
    cout << "Start:" << start << endl;
    return 0;
}
