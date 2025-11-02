#include <stdio.h>

void encodeMessage(char input[]) {
    int index = 0, textLength = 0;
    int tempKey = 0;
    char reversedText[5000], cipherText[5000];

    while (input[index] != '\n') {
        textLength++;
        index++;
    }

    for (index = 0; index < textLength; index++) {
        reversedText[index] = input[textLength - 1 - index];
        tempKey = reversedText[index];
        cipherText[index] = tempKey ^ 18;   // simple XOR cipher
    }

    cipherText[textLength] = '\0';   // NULL terminate
    printf("\nEncoded Result: %s\n\n", cipherText);
}

void decodeMessage(char input[]) {
    int index = 0, textLength = 0;
    int tempKey = 0;
    char reversedText[5000], plainText[5000];

    while (input[index] != '\n') {
        textLength++;
        index++;
    }

    for (index = 0; index < textLength; index++) {
        tempKey = input[textLength - 1 - index];
        plainText[index] = tempKey ^ 18;
        reversedText[index] = plainText[index];
    }

    reversedText[textLength] = '\0';   // NULL terminate
    printf("\nDecoded Result: %s\n\n", reversedText);
}

int main() {
    char buffer[5000];
    int option = 0;

    while (option != 3) {
        printf("=========== TEXT ENCODER / DECODER ===========\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit Program\n");
        printf("==============================================\n");
        printf("Enter your choice: ");
        scanf("%d", &option);
        getchar();   // clears leftover newline

        switch (option) {
            case 1:
                printf("\nEnter text to encode: ");
                fgets(buffer, sizeof(buffer), stdin);
                encodeMessage(buffer);
                break;

            case 2:
                printf("\nEnter text to decode: ");
                fgets(buffer, sizeof(buffer), stdin);
                decodeMessage(buffer);
                break;

            case 3:
                printf("\nExiting... Goodbye!\n");
                break;

            default:
                printf("\nInvalid option! Try again.\n\n");
        }
    }
    return 0;
}

