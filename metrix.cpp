#include <iostream>
using namespace std;
int main()
{
    const int R=3,C=3;

    int A[R][C]={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int B[R][C]=
    {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int sum[R][C],sub[R][C],mul[R][C];
    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            sum[i][j]=A[i][j]+B[i][j];

            sub[i][j]=A[i][j]-B[i][j];
        }
    }

    for(int i=0;i<R;i++)
    {
        for(int j=0;j<C;j++)
        {
            mul[i][j]=0;

            for(int k=0;k<C;k++)
            {
                mul[i][j]+=A[i][k]*B[k][j];
            }
        }
    }

    cout << "Addition of Matrix is:\n";
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nSubtraction of Matrix is:\n";
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cout << sub[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMultiplication of Matrix is:\n";
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cout << mul[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}