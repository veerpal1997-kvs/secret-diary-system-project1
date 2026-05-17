#include <stdio.h>
#include <stdlib.h>

struct diary {
    char date[20];
    char note[200];
};

int main() {
    int choice;
    FILE *fptr;
    struct diary my_note;
    char ch;

    while(1) {
        printf("\n==============================");
        printf("\n my secret diary system");
        printf("\n==============================");

        printf("\n1.  nayi entry likho(add entry)");
        printf("\n2. purani diary padho(view all)");
        printf("\n3. bahar niklo(exit)");
        printf("\n==============================");
        printf("\napna option chuno(1-3): ");
        scanf("%d", &choice);

        while((ch = getchar()) != '\n' && ch != EOF);

        if(choice == 1) {
            fptr = fopen("secret_diary.txt", "a");

            if(fptr == NULL) {
                printf("\nError: diary file nhi khul payi!\n");
                continue;
            }
            printf("\n aaj ki date dalo(17-05-2026):");
            fgets(my_note.date,sizeof(my_note.date),stdin);
            printf("aaj ki khash baat likho:");
            fgets(my_note.note,sizeof(my_note.note),stdin);
            fprintf(fptr, "date: %s", my_note.date);
            fprintf(fptr, "note: %s", my_note.note);
            fprintf(fptr,"-----------------------------\n");
            fclose(fptr);

            printf("\n data diary me hamesha ke liye save ho gaya hai!");
        }
        else if(choice == 2) {
            fptr = fopen("secret_diary.txt", "r");

            if(fptr == NULL) {
                printf("\n diary abhi khali hai! pehle kuch likho.\n");
                continue;
            }
            char line[250];
            printf("\n---tumhari purani yaadein---\n\n");
            while(fgets(line, sizeof(line), fptr) != NULL) {
                printf("%s", line);
            }
            fclose(fptr);
        }
        else if(choice == 3) {
            printf("\n diary ko surakshit band kiya ja raha hai.best of luck kunwar sahab!\n\n");
            break;
        }
        else {
            printf("\n galt option! kripya 1, 2 ya 3 hi dalo.\n");
        }
    }
    return 0;
}