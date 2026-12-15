
#include <stdio.h>

#define MAX_STUDENTI 50

typedef struct {
    char nume[50];
    float medie;
} Student;

int main(void) {
    Student studenti[MAX_STUDENTI];
    int nr = 0, optiune;

    do {
        printf("\n=== GESTIUNE STUDENTI ===\n");
        printf("1. Adauga student\n");
        printf("2. Afiseaza studenti\n");
        printf("0. Iesire\n");
        printf("Alege o optiune: ");

        if (scanf("%d", &optiune) != 1) {
            printf("Optiune invalida!\n");
            return 1;
        }

        switch (optiune) {
            case 1:
                if (nr == MAX_STUDENTI) {
                    printf("Lista este plina!\n");
                    break;
                }

                printf("Nume student: ");
                scanf(" %49[^\n]", studenti[nr].nume);

                printf("Medie (0-10): ");
                if (scanf("%f", &studenti[nr].medie) != 1) {
                    printf("Medie invalida!\n");
                    return 1;
                }

                if (studenti[nr].medie < 0 ||
                    studenti[nr].medie > 10) {
                    printf("Media trebuie sa fie intre 0 si 10!\n");
                    break;
                }

                nr++;
                printf("Student adaugat cu succes!\n");
                break;

            case 2:
                if (nr == 0) {
                    printf("Nu exista studenti.\n");
                } else {
                    for (int i = 0; i < nr; i++) {
                        printf("%d. %s - Media: %.2f\n",
                               i + 1,
                               studenti[i].nume,
                               studenti[i].medie);
                    }
                }
                break;

            case 0:
                printf("La revedere!\n");
                break;

            default:
                printf("Optiune invalida!\n");
        }

    } while (optiune != 0);

    return 0;
}
