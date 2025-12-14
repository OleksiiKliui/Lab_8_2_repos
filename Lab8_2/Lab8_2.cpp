#include <iostream>

using namespace std;

int countWordsStartingWithB(const char* str) {
    int count = 0;
    bool atWordStart = true;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            atWordStart = true;
        }
        else {
            if (atWordStart && str[i] == 'b') {
                count++;
            }
            atWordStart = false;
        }
    }

    return count;
}

int main() {
    char input[256];

    cout << "Enter a string: ";
    cin.getline(input, 256);

    int result = countWordsStartingWithB(input);

    cout << "Number of words starting with 'b': " << result << endl;

    return 0;
}
