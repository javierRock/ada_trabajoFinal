#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;


 void llenarMatriz(vector<vector<int>>& matriz,int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matriz[i][j] = rand() % 9;
        }
    }
}

void mostrarMatriz(vector<vector<int>> matriz) {
    for (int i = 0; i < matriz.size(); i++) {
        for (int j = 0; j < matriz[i].size(); j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void multiplicaionIJK(const vector<vector<int>>& matriz_1, const vector<vector<int>>& matriz_2, vector<vector<int>>& matriz_3,int n){
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            for (int k = 0; k < n; k++) {
                matriz_3[i][j] += matriz_1[i][k] * matriz_2[k][j];
            }
        }
    }
}


void multiplicaionIKJ(const vector<vector<int>>& matriz_1, const vector<vector<int>>& matriz_2, vector<vector<int>>& matriz_3,int n){
    for (int i = 0; i < n; i++) {
        for (int k = 0; k < n; k++) {
            for (int j = 0; j < n; j++) {
                matriz_3[i][j] += matriz_1[i][k] * matriz_2[k][j];
            }
        }
    }
}
int main(){

    srand(time(nullptr));


    int n = 3;
    cout << "Matriz 1:"<<endl;
    vector<vector<int>> matriz_1 (n,vector<int>(n));
    llenarMatriz(matriz_1,n);
    mostrarMatriz(matriz_1);

    cout << "Matriz 2:"<<endl;
    vector<vector<int>> matriz_2 (n,vector<int>(n));
    llenarMatriz(matriz_2,n);
    mostrarMatriz(matriz_2);

    cout << "Multiplicacion IJK Matriz 1 con Matriz 2:"<<endl;
    vector<vector<int>> matriz_3 (n,vector<int>(n));
    multiplicaionIJK(matriz_1,matriz_2,matriz_3,n);
    mostrarMatriz(matriz_3);

    cout << "Multiplicacion IKJ Matriz 1 con Matriz 2:"<<endl;
    vector<vector<int>> matriz_4 (n,vector<int>(n));
    multiplicaionIKJ(matriz_1,matriz_2,matriz_4,n);
    mostrarMatriz(matriz_4);
    return 0;
}




































