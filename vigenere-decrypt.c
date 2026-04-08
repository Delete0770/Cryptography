#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, string argv[]){

    if (argc != 3){
        printf("Usage: ./vigenere-decrypt key cipher_text\n");
    }

    string key = argv[1];
    string text = argv[2];
    int keylen = strlen(key);
    int textlen = strlen(argv[2]);

    char *otext = malloc(sizeof(textlen + 1));

    if (otext == NULL){
        printf("Memory allocation has failed.\n");
        return 1;
    }

    for (int i = 0; i < textlen; i++){
        otext[i] = ((argv[2][i] - 33 + (89 - (key[i % keylen] - 33))) % 89) + 33;
    }
    printf("%s\n", otext);
}
