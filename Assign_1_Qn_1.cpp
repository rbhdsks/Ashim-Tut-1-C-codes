
#include <bits/stdc++.h>
using namespace std;
  
int main() {
    int N;
    cout << "Enter matrix size N: ";
    cin >> N;

    int A[N][N], B[N][N], AB[N][N], BA[N][N];   // Defining the integer array of N*N

    

    // Generate random matrices A and B
    cout << "\nMatrix A:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 10;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMatrix B:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            B[i][j] = rand() % 10;
            cout << B[i][j] << " ";
        }
        cout << endl;
    }

    // Initialize result matrices
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            AB[i][j] = BA[i][j] = 0;

    // Compute AB
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            for (int k = 0; k < N; k++)
                AB[i][j] += A[i][k] * B[k][j];
  
    // Compute BA
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            for (int k = 0; k < N; k++)
                BA[i][j] += B[i][k] * A[k][j];

    // Display AB
    cout << "\nMatrix AB:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << AB[i][j] << " ";
        cout << endl;
    }

    // Display BA
    cout << "\nMatrix BA:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << BA[i][j] << " ";
        cout << endl;
    }

    // Check equality
    bool equal = true;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (AB[i][j] != BA[i][j])
                equal = false;

    if (equal)
        cout << "\nAB = BA (rare coincidence)\n";
    else
        cout << "\nAB ? BA ? Matrix multiplication is NOT commutative\n";

    return 0;
}

