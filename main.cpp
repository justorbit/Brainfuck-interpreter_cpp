#include <iostream>
#include <string>
#include <vector>
using namespace std;

// tokenizer

vector<char> tokenize(string code) {
    char allowedTokens[8] = { '+', '-', '>', '<', '[', ']', '.', ',' };

    vector<char> tokens;

    for (char c : code) {
        for (char token : allowedTokens) {
            if (c == token) {
                tokens.push_back(c);
                break;
            }
        }
    }

    return tokens;
}

string eliminate(string code) {
    string allowedTokens = "+-><[].,";

    string result;

    for (char c : code) {
        if (allowedTokens.find(c) != string::npos) {
            result += c;
        }
    }

    return result;
}


int main() {

    int canvas[255] = {0};
    int currentIndex = 0;
    char lastInput;

    string input;
    cout << "input: ";
    getline(cin, input);
    cout << endl;

    string filter = eliminate(input);
    vector<char> tokens = tokenize(filter);

    vector<int> brackets(tokens.size(), -1);
    vector<int> stack;

    for (int i = 0; i < tokens.size(); i++) {
        if (tokens[i] == '[') {
            stack.push_back(i);
        }
        else if (tokens[i] == ']') {
            if (stack.empty()) {
                cout << "Unmatched ]" << endl;
                return 1;
            }

            int opening = stack.back();
            stack.pop_back();

            brackets[opening] = i;
            brackets[i] = opening;
        }
    }

    if (!stack.empty()) {
        cout << "Unmatched [" << endl;
        return 1;
    }

    for (int i = 0; i < tokens.size(); i++) {
        switch (tokens[i]) {

            case '>':
                currentIndex++;
                if (currentIndex > 255)
                    currentIndex = 0;
                break;

            case '<':
                currentIndex--;
                if (currentIndex < 0)
                    currentIndex = 255;
                break;

            case '+':
                canvas[currentIndex]++;
                if (canvas[currentIndex] > 255)
                    canvas[currentIndex] = 0;
                break;

            case '-':
                canvas[currentIndex]--;
                if (canvas[currentIndex] < 0)
                    canvas[currentIndex] = 255;
                break;

            case '.':
                cout << static_cast<char>(canvas[currentIndex]);
                break;

            case ',':
                cin.get(lastInput);
                canvas[currentIndex] = static_cast<unsigned char>(lastInput);
                break;

            case '[':
                if (canvas[currentIndex] == 0)
                    i = brackets[i];
                break;

            case ']':
                if (canvas[currentIndex] != 0)
                    i = brackets[i] - 1;
                break;

            default:
                cout << "no added yet";
                break;
        }
    }

    // Final memory output

// remove the part to the next comment, if you dont want to see teh output

    cout << endl;

    cout << "| ";
    for (int i = 0; i < 255; i++) {
        cout << canvas[i] << " | ";
    }

    cout << endl << endl;

// Heyy!!! this the next comment.
    return 0;
}
