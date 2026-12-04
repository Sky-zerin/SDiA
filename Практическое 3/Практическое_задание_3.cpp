#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> build_children(const vector<int>& parent) {
    int n = parent.size();
    vector<vector<int>> children(n);
    for (int i = 0; i < n; ++i) {
        if (parent[i] != -1) {
            children[parent[i]].push_back(i);
        }
    }
    return children;
}

int main() {
    vector<int> parent = { -1, 0, 0, 1, 2, 2, 3, 3, 3, 4 };
    int n = parent.size();

    vector<vector<int>> children = build_children(parent);

    vector<int> leaves;
    int sum_children_nonleaf = 0;
    int count_nonleaf = 0;

    for (int v = 0; v < n; ++v) {
        if (children[v].empty()) {
            leaves.push_back(v);
        }
        else {
            sum_children_nonleaf += children[v].size();
            count_nonleaf++;
        }
    }

    double avg = (count_nonleaf > 0) ? (double)sum_children_nonleaf / count_nonleaf : 0.0;

    cout << "Листья: [";
    for (size_t i = 0; i < leaves.size(); ++i) {
        cout << leaves[i] << (i == leaves.size() - 1 ? "" : ", ");
    }
    cout << "], их " << leaves.size() << "; среднее у нелистовых " << avg << endl;

    return 0;
}