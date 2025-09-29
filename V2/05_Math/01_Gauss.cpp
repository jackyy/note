#include <bits/stdc++.h>
using namespace std;

const double EPS = 1e-9;
int n, m;
vector<vector<double>> mat;
vector<double> ans;

int gauss(){ // 0 for no solution, 1 if there exist exactly one solution, 2 if there are infinitly many solution
    vector<int> where(m, -1);
    for(int col = 0, row = 0; col < m && row < n; col++){
        int sel = row;
        for(int i = row; i < n; i++){
            if(abs(mat[i][col]) > abs(mat[sel][col])){
                sel = i;
            }
        }
        if(abs(mat[sel][col]) < EPS) continue;
        for(int i = col; i <= m; i++){
            swap(mat[sel][i], mat[row][i]);
        }
        where[col] = row;
        for(int i = 0; i < n; i++){
            if(i != row){
                double c = mat[i][col] / mat[row][col];
                for(int j = col; j <= m; j++){
                    mat[i][j] -= mat[row][j] * c;
                }
            }
        }
        row++;
    }

    for(int i = 0; i < m; i++){
        if(where[i] != -1){
            ans[i] = mat[where[i]][m] / mat[where[i]][i];
        }
    }
    for(int i = 0; i < n; i++){
        double sum = 0;
        for(int j = 0; j < m; j++){
            sum += ans[j]*mat[i][j];
        }
        if(abs(sum-mat[i][m]) > EPS){
            return 0;
        }
    }

    for(int i = 0; i < m; i++){
        if(where[i] == -1){
            return 2;
        }
    }

    return 1;
}


int main(){
    cin >> n >> m; // number of equation and number of variable
    mat.resize(n, vector<double>(m+1));
    ans.resize(m);
    for(int i = 0; i < n; i++){
        for(int j = 0; j <= m; j++){
            cin >> mat[i][j];
        }
    }
    int res = gauss();

    if(res == 0){
        cout << "There are no solution\n";
    } else if(res == 2){
        cout << "There are infinitly many solution\n";
    } else {
        for(auto u : ans){
            cout << u << " ";
        }
        cout << "\n";
    }

    return 0;
}