#include <iostream>
using namespace std;

int main() {
    double F[4][3] = {{8, 2, 4}, {6, 7, 4}, {4, 7, 5}, {3, 5, 6}};
    double P[3] = {0.5, 0.35, 0.15};
    double u1 = 2.0 / 6.0, u2 = 4.0 / 6.0;
    double m[4], d[4], k[4];

    for(int i = 0; i < 4; i++) {
        m[i] = 0;
        for(int j = 0; j < 3; j++) {
            m[i] += F[i][j] * P[j];
        }

        d[i] = 0;
        for(int j = 0; j < 3; j++) {
            d[i] += P[j] * (F[i][j] - m[i]) * (F[i][j] - m[i]);
        }
    }

    double min_m = m[0], max_m = m[0];
    double min_d = d[0], max_d = d[0];

    for(int i = 1; i < 4; i++) {
        if(m[i] < min_m) min_m = m[i];
        if(m[i] > max_m) max_m = m[i];
        if(d[i] < min_d) min_d = d[i];
        if(d[i] > max_d) max_d = d[i];
    }

    int best = 0;
    for(int i = 0; i < 4; i++) {
        double nm;
        if(max_m != min_m) nm = (m[i] - min_m) / (max_m - min_m);
        else nm = 1;

        double nd;
        if(max_d != min_d) nd = (max_d - d[i]) / (max_d - min_d);
        else nd = 1;
        k[i] = u1 * nm + u2 * nd;

        cout << "x" << i + 1 << ": dokhid = " << m[i] << ", disp = " << d[i] << ", otsinka = " << k[i] << endl;
        if(k[i] > k[best]) best = i;
    }
    cout << "\nkrashchyi proekt: x" << best + 1 << endl;
    return 0;
}