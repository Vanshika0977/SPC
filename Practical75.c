// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

// Input Format

// A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
// Output Format

// The sentence with every word reversed.
// Constraints

// 1 ≤ length of sentence ≤ 200
// Sample Input

// Hello World
// Sample Output

// olleH dlroW

#include <stdio.h>
#include <string.h>

int main(void) {
    char sentence[201];

    if (fgets(sentence, sizeof(sentence), stdin) == NULL)
        return 0;

    sentence[strcspn(sentence, "\n")] = '\0';

    int start = 0;
    for (int i = 0; ; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            int left = start, right = i - 1;

            while (left < right) {
                char temp = sentence[left];
                sentence[left++] = sentence[right];
                sentence[right--] = temp;
            }

            if (sentence[i] == '\0')
                break;
            start = i + 1;
        }
    }

    printf("%s\n", sentence);
    return 0;
}
