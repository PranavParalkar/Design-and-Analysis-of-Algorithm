#include <bits/stdc++.h>
using namespace std;

int n;
vector<double> p, q;
vector<vector<double>> e, w;
vector<vector<int>> root;

void optimalBST() {
    for (int i = 0; i <= n; i++) {
        e[i][i] = q[i];
        w[i][i] = q[i];
    }

    for (int len = 1; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len;
            e[i][j] = 1e18;
            w[i][j] = w[i][j-1] + p[j] + q[j];
            for (int r = i + 1; r <= j; r++) {
                double t = e[i][r-1] + e[r][j] + w[i][j];
                if (t < e[i][j]) {
                    e[i][j] = t;
                    root[i][j] = r;
                }
            }
        }
    }
}

void printTree(int i, int j, int parent, bool isLeft) {
    if (i >= j) {
        if (isLeft)
            cout << "d" << i << " is left child of k" << parent << "\n";
        else
            cout << "d" << j << " is right child of k" << parent << "\n";
        return;
    }
    int r = root[i][j];
    if (parent == 0)
        cout << "k" << r << " is the root\n";
    else if (isLeft)
        cout << "k" << r << " is left child of k" << parent << "\n";
    else
        cout << "k" << r << " is right child of k" << parent << "\n";

    printTree(i, r - 1, r, true);
    printTree(r, j, r, false);
}

int main() {
    cout << "Enter number of keys: ";
    cin >> n;

    p.resize(n + 1);
    q.resize(n + 1);
    e.assign(n + 2, vector<double>(n + 1, 0));
    w.assign(n + 2, vector<double>(n + 1, 0));
    root.assign(n + 2, vector<int>(n + 1, 0));

    cout << "Enter successful search probabilities p[1..n]:\n";
    for (int i = 1; i <= n; i++) cin >> p[i];

    cout << "Enter unsuccessful search probabilities q[0..n]:\n";
    for (int i = 0; i <= n; i++) cin >> q[i];

    optimalBST();

    cout << "\nExpected search cost: " << e[0][n] << "\n\n";
    cout << "Tree structure:\n";
    printTree(0, n, 0, false);

    return 0;
}