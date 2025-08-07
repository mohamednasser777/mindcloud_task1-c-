#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

int main() {
    int s;
    cin >> s;

    vector<vector<int>> matrix(s, vector<int>(s, 0));

    for (int i = 0; i < s; ++i) {
        for (int j = 0; j < s; ++j) {
            int num;
            cin >> num;
            if (num < -100 || num > 100) {
                cout << "Error: " << num << " is out of range (-100 to 100). Exiting.\n";
                return 1;
            }
            matrix[i][j] = num;
        }
    }

    int leftToRight = 0;
    int rightToLeft = 0;

    for (int i = 0; i < s; ++i) {
        leftToRight += matrix[i][i];
        rightToLeft += matrix[i][s - 1 - i];
    }

    int result = abs(leftToRight - rightToLeft);
    cout << result << endl;

    return 0;
}
