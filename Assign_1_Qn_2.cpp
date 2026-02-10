#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int N;
    cout << "Enter matrix size N: ";
    cin >> N;

    int A[N][N], AT[N][N], S[N][N];

    srand(time(0));

    // Generate random matrix A
    cout << "\nMatrix A:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 10;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    // Compute transpose AT
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            AT[j][i] = A[i][j];

    // Compute S = A + AT
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            S[i][j] = A[i][j] + AT[i][j];

    // Display S
    cout << "\nMatrix S = A + A^T:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << S[i][j] << " ";
        cout << endl;
    }

    // Check symmetry: S[i][j] == S[j][i]
    bool symmetric = true;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (S[i][j] != S[j][i])
                symmetric = false;

    if (symmetric)
        cout << "\n(A + A^T) is SYMMETRIC\n";
    else
        cout << "\n(A + A^T) is NOT symmetric (unexpected)\n";

    return 0;
}

