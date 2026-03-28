#include <bits/stdc++.h>
using namespace std;

int N;
char board[6561][6561];

void solution(int sr, int er, int sc, int ec);
void print_star(void);

int main(void)
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> N;

    solution(0, N, 0, N);
    print_star();
    return (0);
}

void solution(int sr, int er, int sc, int ec)
{
    if ((er - sr) / 3 && (ec - sc) / 3)
    {
        solution(sr, (sr + er) / 3, sc, (sc + ec) / 3);
        solution(sr, (sr + er) / 3, (sc + ec) / 3, 1 + ((sc + ec) / 3));
        solution(sr, (sr + er) / 3, 1 + ((sc + ec) / 3), ec);

        solution((sr + er) / 3, 2 * ((sr + er) / 3), sc, (sc + ec) / 3);
        for (int i = (sr + er) / 3; i < 2 * ((sr + er) / 3); i++)
            for (int j = (sc + ec) / 3; j < 2 * ((sc + ec) / 3); j++)
                board[i][j] = ' ';
        solution((sr + er) / 3, 2 * ((sr + er) / 3), 2 * ((sc + ec) / 3), ec);

        solution(2 * ((sr + er) / 3), er, sc, (sc + ec) / 3);
        solution(2 * ((sr + er) / 3), er, (sc + ec) / 3, 2 * ((sc + ec) / 3));
        solution(2 * ((sr + er) / 3), er, 2 * ((sc + ec) / 3), ec);
    }
    else
        board[sr][sc] = '*';
}

void print_star(void)
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            cout << board[i][j];
        cout << '\n';
    }
}
