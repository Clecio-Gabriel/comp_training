#include <bits/stdc++.h>
using namespace std;

int main(){

    int n;  //numero de pausas que Monocarp quer
    int m;  //duração do dia de trabalho
    int d;  //tempo mínimo entre duas pausas
    cin >> n >> m >> d;

    vector < pair<int, int> > inp (n);
    for (int i = 0; i < n; i++){
        int aux;
        cin >> aux;
        inp[i] = {aux, i};
    }

    sort(inp.begin(), inp.end());

    queue < pair<int, int> > intervals; //[day, end of interval]
    vector<int> out(n);
    int curr_day = 1;   //vai servir como barreira, para saber quando criar um novo dia no ngc de interv
    for (const auto& [time, idx] : inp){
        int answer;
        auto comp = intervals.front();

        if (not intervals.empty() and time > comp.second){
            intervals.pop();
            answer = comp.first;
            intervals.push({answer, time + d});
        }
        else{
            intervals.push({curr_day, time + d});
            answer = curr_day;
            curr_day++;
        }

        out[idx] = answer;
    }

    cout << curr_day - 1 << "\n";
    for (auto num : out)
        cout << num << " ";
    cout << endl;

    return 0;
}
