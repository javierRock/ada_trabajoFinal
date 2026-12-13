#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

void llenarMatrix(vector<vector<int>> &M, int n)

{
    for(int i=0 ; i<n ;i++)
    {
        for(int j=0 ;j <n ;j++){
            M[i][j]= 1 + rand()%5;
        }    
    }
}

void imprimirMatrix (vector<vector<int>>M, int n)
{
    for (int i=0; i<n ;i++)
    {
        for(int j=0; j<n ;j++)
        {
            cout<<M[i][j]<<" ";
        }
        cout<<endl;
    }
}


void MultiplicacionJIK(vector<vector<int>> &A, vector<vector<int>> &B,vector<vector<int>> &Result, int n)
{
    for(int j=0;j<n ;j++)
    {
        for(int i=0; i<n;i++)
        {
            for(int k=0 ;k<n ;k++)
            {
                Result[i][j]+=A[i][k] *B[k][j];
            }
        }
    }
}

void MultiplicacionJKI(vector<vector<int>> &A, vector<vector<int>> &B,vector<vector<int>> &Result, int n)
{
    for(int j=0;j<n ;j++)
    {
        for(int k=0; k<n; k++)
        {
            for(int i=0 ;i<n ;i++)
            {
                Result[i][j]+=A[i][k] *B[k][j];
            }
        }
    }
}



int main()
{
    srand(time(NULL));
    int n;
    cout<<"Ingrese el tamaño de la matriz:";
    cin>>n;

    vector<vector<int>> A(n, vector<int>(n));
    vector<vector<int>> B(n, vector<int> (n));
    vector<vector<int>> Result (n,vector<int>(n));
    vector<vector<int>> Result2 (n,vector<int>(n));

    llenarMatrix(A,n);
    cout<<"Matriz A"<<endl;
    imprimirMatrix(A ,n);
    llenarMatrix(B,n);
    cout<<"Matriz B"<<endl;
    imprimirMatrix(B ,n);
    cout<<"Resultado de multiplicacion j i k: "<<endl;
    MultiplicacionJIK(A,B,Result,n);
    imprimirMatrix(Result ,n);
    cout<<endl;

    cout<<"Resultado de multiplicacion j k i: "<<endl;
    MultiplicacionJKI(A,B,Result2,n);
    imprimirMatrix(Result2,n);
    cout<<endl;


}