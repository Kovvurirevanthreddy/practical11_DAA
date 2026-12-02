#include <iostream>
using namespace std;
#define INF 99999
int main()
{
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;
    int a[n][n];
    cout << "Enter adjacency matrix (99999 for infinity):\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> a[i][j];
    for(int k=0;k<n;k++)
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                if(a[i][k]!=INF && a[k][j]!=INF && a[i][k]+a[k][j]<a[i][j])
                    a[i][j]=a[i][k]+a[k][j];
    cout << "Shortest distance matrix:\n";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][j]==INF)
                cout << "INF\t";
            else
                cout << a[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
