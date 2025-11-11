#include <iostream>
#include <cstring> 

const int MAX_INPUT_LEN = 256;
const int MAX_OUTPUT_LEN = MAX_INPUT_LEN * 2;

// знайти число i - ≥ндекс четвертоњ з к≥нц€ крапки. повертаю ≥нд-1, €кщо крапку не знайшло
int findFourthDotFromEnd(const char* str) {
    int dot_count = 0;
    int len = strlen(str); //рах к≥сть сим в р

    // йдем по р€дку « к≥нц€, щоб знайти 4-ту крапку
    for (int i = len - 1; i >= 0; i--) {
        if (str[i] == '.') {
            dot_count++; //рах. крапки
        }

        if (dot_count == 4) {
            return i;
        }
    }
    return -1;
}

// зам≥нити кожну крапку парою з≥рок **
void replaceDots(const char* input, char* output) {
    int j = 0;

    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] == '.') {
            // крапка на **
            output[j++] = '*';
            output[j++] = '*';
        }
        else {
            output[j++] = input[i];
        }
    }

    output[j] = '\0';
}

int main() {
    char user_string[MAX_INPUT_LEN];
    char changed_string[MAX_OUTPUT_LEN];

    std::cout << "Enter string with 4 dots:" << std::endl;
    std::cin.getline(user_string, MAX_INPUT_LEN); //зч. ц≥л. р

    // функ зд 1
    int index = findFourthDotFromEnd(user_string);

    // функ зд 2
    replaceDots(user_string, changed_string);

    std::cout << "\nStarts string : " << user_string << std::endl;
    std::cout << "Modificated string : " << changed_string << std::endl;

    if (index != -1) {
        std::cout << "Index of the 4th dot from the end: " << index << std::endl;
    }
    else {
        std::cout << "Error: no 4 dots in the line" << std::endl;
    }

    return 0;
}