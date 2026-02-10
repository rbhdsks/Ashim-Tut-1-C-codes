#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    int N;
    cout << "Enter matrix size N: ";
    cin >> N;

    // Dynamic allocation
    double **A = new double*[N];
    double *x = new double[N];
    double *y = new double[N];

    for (int i = 0; i < N; i++)
        A[i] = new double[N];

    // Initialize matrix and vector
    for (int i = 0; i < N; i++) {
        x[i] = 1.0;
        for (int j = 0; j < N; j++)
            A[i][j] = 1.0;
    }

    clock_t t;
    t = clock();

    // Matrix–Vector multiplication
    for (int i = 0; i < N; i++) {
        y[i] = 0.0;
        for (int j = 0; j < N; j++)
            y[i] += A[i][j] * x[j];
    }

    t = clock() - t;

    cout << "Operations took " << t
         << " clicks (" << ((double)t) / CLOCKS_PER_SEC
         << " seconds)." << endl;

    // Deallocate memory
    for (int i = 0; i < N; i++)
        delete[] A[i];

    delete[] A;
    delete[] x;
    delete[] y;

    return 0;
}

