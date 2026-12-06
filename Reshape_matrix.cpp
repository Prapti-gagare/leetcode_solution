#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();

        if (m * n != r * c) return mat; 

        vector<vector<int>> result(r, vector<int>(c));
        int a = 0, b = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                result[a][b] = mat[i][j];
                b++;
                if (b == c) { 
                    b = 0;
                    a++;
                }
            }
        }

        return result;
    }
};

int main() {
    int m, n, r, c;

    
    cout << "Enter number of rows and columns of original matrix: ";
    cin >> m >> n;

    vector<vector<int>> mat(m, vector<int>(n));
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];


    cout << "Enter number of rows and columns of reshape matrix: ";
    cin >> r >> c;

    Solution obj;
    vector<vector<int>> reshaped = obj.matrixReshape(mat, r, c);

    cout << "Reshaped Matrix:\n";
    for (auto row : reshaped) {
        for (auto val : row) cout << val << " ";
        cout << "\n";
    }

    return 0;
}
