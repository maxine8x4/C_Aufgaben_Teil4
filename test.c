#include <stdio.h>

int main() {

    printf("Welche Aufgabe möchtest du hinzufügen?\n");

    FILE *f = fopen("uebung.txt", "a");
    if (f == NULL) {
        printf("Datei konnte nicht geöffnet werden.\n");
        return 1;
    }

    char todo[100];
    char status = 'U';
    char antwort;

    fgets(todo, sizeof(todo), stdin);

    
    printf("Aufgabe erledigt? j/n\n");
    if (scanf("%c", &antwort) != 1) {
        return 1;
    }
    if (antwort == 'j') {
        status = 'C';
    }
    
    fprintf(f, "%c %s", status, todo);

    fclose(f);
    return 0;
}


//fopen() = öffnen der datei
//a = append (neue inhalte ohne löschen ) 