#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

void llenarMatriz(vector<vector<int>>& matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] = rand() % 9;
        }
    }
}

void mostrarMatriz(const vector<vector<int>>& matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void multiplicacionKIJ(const vector<vector<int>>& matriz_1,
                       const vector<vector<int>>& matriz_2,
                       vector<vector<int>>& resultado, int n) {
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                resultado[i][j] += matriz_1[i][k] * matriz_2[k][j];
            }
        }
    }
}

void multiplicacionKJI(const vector<vector<int>>& matriz_1,
                       const vector<vector<int>>& matriz_2,
                       vector<vector<int>>& resultado, int n) {
    for (int k = 0; k < n; k++) {
        for (int j = 0; j < n; j++) {
            for (int i = 0; i < n; i++) {
                resultado[i][j] += matriz_1[i][k] * matriz_2[k][j];
            }
        }
    }
}

int main() {
    srand(time(nullptr));

    int n;
    cout << "Ingrese el tamaño de la matriz: ";
    if (!(cin >> n) || n <= 0) {
        cout << "El tamaño debe ser un entero positivo." << endl;
        return 1;
    }
    cout << endl;

    vector<vector<int>> matriz_1(n, vector<int>(n));
    vector<vector<int>> matriz_2(n, vector<int>(n));
    vector<vector<int>> resultado_KIJ(n, vector<int>(n, 0));
    vector<vector<int>> resultado_KJI(n, vector<int>(n, 0));

    llenarMatriz(matriz_1, n);
    cout << "Matriz 1:" << endl;
    mostrarMatriz(matriz_1, n);

    llenarMatriz(matriz_2, n);
    cout << "Matriz 2:" << endl;
    mostrarMatriz(matriz_2, n);

    cout << "Multiplicacion KIJ:" << endl;
    multiplicacionKIJ(matriz_1, matriz_2, resultado_KIJ, n);
    mostrarMatriz(resultado_KIJ, n);

    cout << "Multiplicacion KJI:" << endl;
    multiplicacionKJI(matriz_1, matriz_2, resultado_KJI, n);
    mostrarMatriz(resultado_KJI, n);

    return 0;
}
