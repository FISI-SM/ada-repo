// Activity Selection — Selecciona el máximo número de actividades compatibles ordenando por tiempo de finalización.
// Complejidad: O(n log n) — dominado por la ordenación; O(n) si ya están ordenadas.
#include <bits/stdc++.h>
using namespace std;

vector<int> activity_selection(vector<pair<int,int>>& activities) {
    sort(activities.begin(), activities.end(), [](const pair<int,int>& a, const pair<int,int>& b) {
        return a.second < b.second;
    });

    int n = activities.size();
    vector<int> A;
    int k = -1;

    for (int m = 0; m < n; m++) {
        if (k == -1 || activities[m].first >= activities[k].second) {
            A.push_back(m);
            k = m;
        }
    }

    return A;
}

int main() {
    vector<pair<int,int>> activities = {{1,4},{3,5},{0,6},{5,7},{3,9},{5,9},{6,10},{8,11},{8,12},{2,14},{12,16}};
    vector<int> selected = activity_selection(activities);
    cout << "Actividades seleccionadas: ";
    for (int i : selected) cout << i << " ";
    cout << "\n";
}
