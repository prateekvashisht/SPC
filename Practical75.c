// Reverse Each Word of a Sentence
#include <stdio.h>
#include <string.h>

// Helper function to reverse a portion of a string in place
void reverse(char *str, int start, int end) {
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main() {
    char sentence[205];

    // Read a full line including spaces up to 200 characters
    // %[^\n] reads everything until a newline is encountered
    if (scanf("%200[^\n]", sentence) != 1) {
        return 0;
    }

    int length = strlen(sentence);
    int word_start = 0;

    for (int i = 0; i <= length; i++) {
        // A word ends when we encounter a space or the null terminator '\0'
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            // Reverse the identified word from word_start to i - 1
            reverse(sentence, word_start, i - 1);
            
            // The next word will start right after the space
            word_start = i + 1;
        }
    }

    // Print the modified sentence
    printf("%s\n", sentence);

    return 0;
}
