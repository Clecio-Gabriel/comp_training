#include <bits/stdc++.h>
using namespace std;

using matriz = vector < vector <char> >;

bool search_poss_win(matriz& board, pair <int, int> start_pos, int size);

int main(){

    int n;
    cin >> n;

    matriz input(n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> input[i][j];

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (input[i][j] == 'o'){
                auto aux = search_poss_win(input, {i, j}, n);
                if (aux){
                    cout << "YES\n";
                    return 0;
                }
            }
        }
    }

    cout << "NO\n";

    return 0;
}


bool search_poss_win(matriz& board, pair <int, int> start_pos, int size){
    // [ 1 ] check edge cases

}
