#include <stdio.h>

int main () {

    FILE *f = fopen("uebung.txt", "r");
    if (f == NULL) {
        printf("Datei konnte nicht geöffnet werden.\n");
        return 1;
    }

    FILE *temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        printf("Datei konnte nicht geöffnet werden.\n");
        return 1;
    }

    char line[200];
    int nummer = 1;
    int auswahl;
    
    printf("Welche Aufgabe möchtest du auswählen?\n");
    if (scanf("%d", &auswahl) != 1) {
        return 1;
    }
    while (fgets(line, sizeof(line), f)) {
        if (auswahl == nummer) {
            line[0] = 'C';
            printf("%d. %s", nummer, line);
        }
        fprintf(temp, "%s",line);
        nummer++;
    }
    fclose(f);
    fclose(temp);
    return 0;

}


/*todo


*/