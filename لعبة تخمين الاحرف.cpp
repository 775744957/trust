#include <iostream>
using namespace std;

char keys[5] = {'A', 'B', 'C', 'D', 'E'};

bool tryOpenChest(int chestNumber, char enteredKey) {
    return enteredKey == keys[chestNumber];
}

int main() {
    cout << "🎮 Welcome to the One-Letter Chest Game!\n";
    cout << "You must unlock 5 treasure chests using one-letter keys (A-Z).\n";

    for (int i = 0; i < 5; i++) {
        cout << "\n🔒 Chest " << (i + 1) << ": Enter the key (A-Z): ";
        char userKey;
        cin >> userKey;
        userKey = toupper(userKey);

        if (tryOpenChest(i, userKey)) {
            cout << "✅ Opened! You found treasure!\n";
        } else {
            cout << "❌ Wrong key. Try again.\n";
            i--;
        }
    }

    cout << "\n🏆 You opened all chests! You win!\n";
    return 0;
}
