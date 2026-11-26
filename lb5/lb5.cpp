#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n = 5, m = 3;
    double f[5][3] = {{2.5, 3.5, 4}, {1.5, 2, 3.5}, {3.5, 8, 2.5}, {7.5, 1.5, 3.5}, {8.5, 1.5, 4}};
    double maxcol[3];
    for(int j = 0; j < m; j++) {
        maxcol[j] = f[0][j];
        for(int i = 1; i < n; i++) {
            if(f[i][j] > maxcol[j]) maxcol[j] = f[i][j];
        }
    }

    double risk[5];
    cout << "matrix risks (kriterii Sevidzha):\n";
    for(int i = 0; i < n; i++) {
        risk[i] = 0;
        cout << "x" << i + 1 << ": ";
        for(int j = 0; j < m; j++) {
            double r = maxcol[j] - f[i][j];
            cout << fixed << setprecision(1) << setw(4) << r << " ";
            if(r > risk[i]) risk[i] = r;
        }
        cout << " | max risk = " << risk[i] << "\n";
    }

    int opt = 0;
    for(int i = 1; i < n; i++) {
        if(risk[i] < risk[opt]) opt = i;
    }
    cout << "optymalnyi variant: x" << opt + 1 << " (min risk = " << risk[opt] << ")\n";
    return 0;
}