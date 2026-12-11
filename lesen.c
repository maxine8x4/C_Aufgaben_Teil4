#include <stdio.h>

int main () {

    FILE *f = fopen("uebung.txt", "r");
    if (f == NULL) {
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
        nummer++;
    }

    fclose(f);
    return 0;

}


/*todo
nutzer soll auswählen was angezeigt wird (C,U,A)
neue variable auswahl anlegen
abfrage machen mit scanf

#include <stdio.h>

int main () {

    FILE *f = fopen("uebung.txt", "r");
    if (f == NULL) {
        printf("Datei konnte nicht geöffnet werden.\n");
        return 1;
    }

    char line[200];
    int nummer = 1;
    char auswahl;
    
    printf("Was soll angezeigt werden? C/U/A\n");
    if (scanf("%c", &auswahl) != 1) {
        return 1;
    }
    while (fgets(line, sizeof(line), f)) {
        if (auswahl == line[0] || auswahl == 'A') {
            printf("%d. %s", nummer, line);
        }
        nummer++;
    }

    fclose(f);
    return 0;

}
*/