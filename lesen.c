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
    
    printf("Was soll angezeigt werden? C/U/A");
    scanf("%c", &auswahl);
    while (fgets(line, sizeof(line), f)) {
        if (scanf("%c", &auswahl) != 1) {
            return 1; 
        }
        if (auswahl == 'C' || line[0] == 'C') {
            printf("%d. %s", nummer, line);
        }
        if (auswahl == 'U' || line[0] == 'U') {
            printf("%d. %s", nummer, line);
        }
        if (auswahl == 'A' || line[0] == 'A') {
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

*/