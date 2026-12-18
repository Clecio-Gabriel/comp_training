#include <bits/stdc++.h>

using namespace std;

int main(){

    int n;
    cin >> n;

    vector<int> inp(n);
    for (int i = 0; i < n; i++){
        cin >> inp[i];
    }

    vector<int> out(n);
    for (int i = 0; i < n; i++){

        int j = i; //fast
        int k = i; //slow
        do{
            k = inp[k] - 1;
            j = inp[j] - 1;
            j = inp[j] - 1;
        } while(j != k);

        k = i;
        while(j != k){
            k = inp[k] - 1;
            j = inp[j] - 1;
        }


        out[i] = j + 1;
    }


    for (int i = 0; i < n; i++){
        cout << out[i] << " ";
    }
    cout << endl;


    return 0;
}
