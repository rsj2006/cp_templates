#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

bool dfs(int index, const vector<int>& original_order, const vector<vector<int>>& photographs, vector<bool>& moved) {
    if (index == photographs.size()) {
        return true; // All photographs processed successfully
    }

    const vector<int>& current_photo = photographs[index];

    // Check if the current photo matches the original order
    if (current_photo == original_order) {
        return dfs(index + 1, original_order, photographs, moved);
    }

    // Try to find which kid could have moved
    for (int i = 0; i < original_order.size(); ++i) {
        if (current_photo[i] != original_order[i]) {
            int kid_moved = current_photo[i];

            // If this kid has already moved in a previous photograph, skip
            if (moved[kid_moved]) {
                continue;
            }

            // Mark this kid as moved
            moved[kid_moved] = true;

            // Try to simulate moving this kid back to the original position
            for (int j = 0; j < current_photo.size(); ++j) {
                if (current_photo[j] == kid_moved) {
                    // Create a new arrangement with the kid moved back
                    vector<int> new_photo = current_photo;
                    new_photo.erase(new_photo.begin() + j); // Remove moved kid
                    new_photo.insert(new_photo.begin() + i, kid_moved); // Insert back at original position

                    // Check if the new photo can lead to a valid sequence
                    if (new_photo == original_order) {
                        if (dfs(index + 1, original_order, photographs, moved)) {
                            return true; // Found a valid sequence
                        }
                    }
                }
            }

            // Backtrack: Unmark this kid
            moved[kid_moved] = false;
            break; // Stop checking once we have processed a potential move
        }
    }

    return false; // Could not reconstruct from this path
}

bool can_reconstruct(const vector<int>& original_order, const vector<vector<int>>& photographs) {
    vector<bool> moved(101, false); // Tracks if a kid has moved, assuming IDs are between 1 and 100
    return dfs(0, original_order, photographs, moved);
}

int main() {
    int N;
    cout << "Enter number of kids: ";
    cin >> N;

    vector<int> original_order(N);
    cout << "Enter original ordering (space-separated IDs): ";
    for (int i = 0; i < N; ++i) {
        cin >> original_order[i];
    }

    vector<vector<int>> photographs(5, vector<int>(N));
    cout << "Enter the photographs (5 lines):\n";
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> photographs[i][j];
        }
    }

    // Solve
    if (can_reconstruct(original_order, photographs)) {
        cout << "The original ordering can be reconstructed: ";
        for (int id : original_order) {
            cout << id << " ";
        }
        cout << endl;
    } else {
        cout << "The original ordering cannot be reconstructed." << endl;
    }

    return 0;
}
