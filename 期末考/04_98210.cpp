#include <iostream>
using namespace std;

class Team
{
private:
    int score;

public:
    Team()
    {
        score = 0;
    }

    void record(int result)
    {
        if (result == 1)
        {
            score += 3;
        }
        else if (result == 0)
        {
            score += 1;
        }
        else if (result == -1)
        {
            score += 0;
        }
    }

    int getscore()
    {
        return score;
    }
};

int main()
{
    int n;
    cout << "請輸入比賽場數: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid Input" << endl;
        return 0;
    }

    Team team;
    cout << "請輸入每場結果 (1: 勝, 0: 和, -1: 敗):" << endl;
    for (int i = 0; i < n; i++)
    {
        int result;
        cin >> result;
        team.record(result);
    }

    cout << team.getscore() << endl;

    return 0;
}
