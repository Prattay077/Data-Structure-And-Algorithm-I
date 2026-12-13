// Combine And Sort
#include "../include/Algorithms.hpp"

int main() {
    int firstCount,secondCount; vector<int> values,other;
    cout << "n and m = "; if (!(cin>>firstCount>>secondCount)) return 0;
    cout << "taking output for arr :\n"; if (!readValues(values,firstCount)) return 0;
    cout << "taking output for barr :\n"; if (!readValues(other,secondCount)) return 0;
    values.insert(values.end(),other.begin(),other.end());
    cout << "\ncarr element printing\n"; for (int value : values) cout << '\n' << value << '\n';
    cout << "\nnow sorting\n"; mergeRuns(values);
    cout << "\nnow sorting printing\n"; for (int value : values) cout << '\n' << value << '\n';
    return 0;
}
