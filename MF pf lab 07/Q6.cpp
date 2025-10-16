#include <stdio.h>

int main() {
    char word[100];
    int vowel_count = 0;
    int consonant_count = 0;
    int i = 0;
    char current_char;

    scanf("%s", word);

    while (word[i] != '\0') {
        current_char = word[i];

        if ((current_char >= 'a' && current_char <= 'z') || (current_char >= 'A' && current_char <= 'Z')) {
            if (current_char == 'a' || current_char == 'e' || current_char == 'i' || current_char == 'o' || current_char == 'u' ||
                current_char == 'A' || current_char == 'E' || current_char == 'I' || current_char == 'O' || current_char == 'U') {
                vowel_count++;
            } else {
                consonant_count++;
            }
        }
        i++;
    }

    printf("Vowels: %d\n", vowel_count);
    printf("Consonants: %d\n", consonant_count);
    return 0;
}

