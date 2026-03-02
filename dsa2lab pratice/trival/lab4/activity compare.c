#include <bits/stdc++.h>
using namespace std;

// Comparison function to sort activities based on their end times
bool compare(const pair<int, int>& left, const pair<int, int>& right) {
    return left.second < right.second;
}

void printMaxActivities(vector<pair<int, int>>& arr) {
    // Sort activities by their end time using the compare function
    sort(arr.begin(), arr.end(), compare);

    // First activity is always selected
    int i = 0;
    cout << arr[i].first << " " << arr[i].second << endl;

    // Iterate through the activities and select non-overlapping ones
    for (int j = 1; j < arr.size(); j++) {
        // If the start time of the activity is >= the end time of the last selected one
        if (arr[j].first >= arr[i].second) {
            cout << arr[j].first << " " << arr[j].second << endl;
            i = j;  // Update the index of the last selected activity
        }
    }
}

int main() {
    vector<pair<int, int>> arr;

    // Add activities to the vector (start time, end time)
    arr.push_back(make_pair(5, 9));
    arr.push_back(make_pair(5, 7));
    arr.push_back(make_pair(8, 9));

    // Print the activities
    cout << "Activities before sorting: " << endl;
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i].first << " " << arr[i].second << endl;
    }

    // Print the maximum number of activities that can be selected
    cout << "\nMaximum activities that can be selected: " << endl;
    printMaxActivities(arr);

    return 0;
}
