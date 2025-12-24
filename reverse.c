#include <stdio.h>
#define MAX 100000
int main() {
char text[MAX];
int length = 0;
const char *article = "The Psychology of Money by Morgan Housel explores the often irrational "
                          "relationship people have with personal finance. It's a compelling read "
                          "that suggests success with money isn't necessarily about what you know "
                          "about finance, but rather how you behave.\n\nHousel emphasizes that "
                          "financial decisions are rarely driven purely by math. Instead, they are "
                          "deeply influenced by personal history, unique experiences, and emotional"
                          "biases. Understanding these innate human tendencies is crucial for "
                          "long-term financial success.\n\nKey themes in the book include the idea "
                          "that enough is a critical concept, the power of compounding over time, "
                          "and the importance of being reasonable rather than strictly rational "
                          "with investments.\n\nThe central takeaway is that mastering personal "
                          "finance requires a blend of financial knowledge and self-awareness. It "
                          "teaches readers that controlling emotions, avoiding unnecessary risk, "
                          "and maintaining a long-term perspective are far more valuable than "
                          "simply chasing high returns.";
    for (int i = 0; article[i] != '\0'; i++) {
        text[length] = article[i];
        length++;
        if (length >= MAX - 1) break;
    }
    text[length] = '\0'; 
    printf("Article added:\n\n%s\n", text);
    printf("\nTotal number of characters: %d\n", length);
    printf("\nReversed text:\n\n");
    for (int i = length - 1; i >= 0; i--) {
        putchar(text[i]);
    }
    printf("\n");

    return 0;
}