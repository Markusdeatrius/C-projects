
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    while (true) {

        char messagein[100];
        char Morse[26][5] = {
            ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",
            ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.",
            "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."
        };

        printf("Enter your message:\n");
        scanf("%s", messagein);
        for (int i = 0; i < 100; i++) {
            if (messagein[i] == '\0') {
                break;
            }
            else{
                if ((messagein[i] > 96) && (messagein[i] < 123)) {
                    int j = messagein[i] - 97;
                    printf("%s\n", Morse[j]);
                }
                else {
                    printf("%c", messagein[i]);
                }
            };
        };
    };
};