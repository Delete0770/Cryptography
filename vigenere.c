#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, string argv[]){

    if (argc != 4){
        printf("Usage: ./vigenere filename encrypt/decrypt key\n"); //printf("Usage: ./drunkey [FILENAME] [CIPHER] [OPTIONAL -k (followed by key of choise)] \n");
        }

    FILE *file = fopen(argv[1], "r");


    if (file != NULL)
    {
        int keylen = strlen(argv[3]);
        char c;
        while (fread(&c, sizeof(char), 1, file))
        {
            file[i] = ((file[i] - 33 + (argv[3][i % keylen] - 33)) % 89) + 33;
        }
        flcose(); //finish
        //FILE *file = fopen(argv[1], "r"); // but file must be txt and maybe new file

        //flcose();
        printf("\n");
        fclose(file);
        // malloc length file

    int textlen = strlen(argv[2]);

    char *text = malloc(sizeof(textlen + 1));

    if (text == NULL){
        printf("Memory allocation has failed.\n");
        return 1;
    }
    // if -d than if -e than
    for (int i = 0; i < textlen; i++){
        text[i] = ((argv[2][i] - 33 + (argv[1][i % keylen] - 33)) % 89) + 33;
    }
    printf("%s\n", text);

    }
    else{
        printf("file is empty\n")
    }
}
