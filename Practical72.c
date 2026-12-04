// Most Frequent Character in a String
#include <stdio.h>
#include <string.h>

int main() {
    char word[1005];          // Array to store the input word (up to length 1000 + null terminator)
    int frequency[26] = {0};  // Frequency array for 'a' through 'z', initialized to 0

    // Read the input word
    if (scanf("%1000s", word) != 1) {
        return 0;
    }

    // Step 1: Count occurrences of each character
    for (int i = 0; word[i] != '\0'; i++) {
        int index = word[i] - 'a'; // Map 'a' to 0, 'b' to 1, ..., 'z' to 25
        frequency[index]++;
    }

    // Step 2: Find the character with the maximum frequency
    int max_freq = 0;
    char best_char = 'a';

    // Loop from 'a' (index 0) to 'z' (index 25)
    for (int i = 0; i < 26; i++) {
        // Strict inequality (>) ensures that if another character has the same frequency,
        // we keep the earlier one alphabetically (since we iterate in alphabetical order).
        if (frequency[i] > max_freq) {
            max_freq = frequency[i];
            best_char = i + 'a'; // Convert index back to character
        }
    }

    // Print the result
    printf("%c %d\n", best_char, max_freq);

    return 0;
}
