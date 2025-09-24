#include <stdio.h>
#include <stdlib.h>

void somme_matrices();
void produit_matrices();
void recherche_sequentielle();
int multiplication(int a, int b);
int est_trie(int arr[], int n);
float mediane(int arr[], int n);
void inverser_tableau();
void produit_vectoriel();
void produit_vecteur_matrices();

int main() {
    int choix;

    do {
        printf("\nMenu:\n");
        printf("1. Somme de matrices\n");
        printf("2. Produit de matrices\n");
        printf("3. Recherche séquentielle dans un tableau\n");
        printf("4. Multiplication de a × b pour a,b > 0 en utilisant uniquement +1\n");
        printf("5. Tester si un tableau est trié\n");
        printf("6. Calculer la médiane d'un tableau\n");
        printf("7. Inverser un tableau\n");
        printf("8. Produit vectoriel\n");
        printf("9. Produit vecteur × matrices\n");
        printf("0. Quitter\n");
        printf("Entrez votre choix: ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: somme_matrices(); break;
            case 2: produit_matrices(); break;
            case 3: recherche_sequentielle(); break;
            case 4: {
                int a, b;
                printf("Entrez a: ");
                scanf("%d", &a);
                printf("Entrez b: ");
                scanf("%d", &b);
                printf("Produit: %d\n", multiplication(a, b));
                break;
            }
            case 5: {
                int n;
                printf("Entrez la taille du tableau: ");
                scanf("%d", &n);
                int arr[n];
                printf("Entrez les éléments du tableau: ");
                for (int i = 0; i < n; i++) {
                    scanf("%d", &arr[i]);
                }
                printf("Le tableau est %s\n", est_trie(arr, n) ? "trié" : "non trié");
                break;
            }
            case 6: {
                int n;
                printf("Entrez la taille du tableau: ");
                scanf("%d", &n);
                int arr[n];
                printf("Entrez les éléments du tableau: ");
                for (int i = 0; i < n; i++) {
                    scanf("%d", &arr[i]);
                }
                printf("La médiane est: %.2f\n", mediane(arr, n));
                break;
            }
            case 7: inverser_tableau(); break;
            case 8: produit_vectoriel(); break;
            case 9: produit_vecteur_matrices(); break;
            case 0: printf("Au revoir!\n"); break;
            default: printf("Choix invalide. Veuillez réessayer.\n");
        }
    } while (choix != 0);

    return 0;
}

void somme_matrices() {
    int n, m;
    printf("Entrez le nombre de lignes et de colonnes des matrices: ");
    scanf("%d %d", &n, &m);
    
    int A[n][m], B[n][m], C[n][m];

    printf("Entrez les éléments de la première matrice:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &A[i][j]);

    printf("Entrez les éléments de la deuxième matrice:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("La somme des matrices est:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }
}

void produit_matrices() {
    int n1, m1, n2, m2;
    printf("Entrez le nombre de lignes et de colonnes de la première matrice: ");
    scanf("%d %d", &n1, &m1);
    printf("Entrez le nombre de lignes et de colonnes de la deuxième matrice: ");
    scanf("%d %d", &n2, &m2);

    if (m1 != n2) {
        printf("Erreur: les matrices ne peuvent pas être multipliées\n");
        return;
    }

    int A[n1][m1], B[n2][m2], C[n1][m2];

    printf("Entrez les éléments de la première matrice:\n");
    for (int i = 0; i < n1; i++)
        for (int j = 0; j < m1; j++)
            scanf("%d", &A[i][j]);

    printf("Entrez les éléments de la deuxième matrice:\n");
    for (int i = 0; i < n2; i++)
        for (int j = 0; j < m2; j++)
            scanf("%d", &B[i][j]);

    for (int i = 0; i < n1; i++)
        for (int j = 0; j < m2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < m1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }

    printf("Le produit des matrices est:\n");
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m2; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }
}

void recherche_sequentielle() {
    int n, key;
    printf("Entrez la taille du tableau: ");
    scanf("%d", &n);
    int arr[n];
    printf("Entrez les éléments du tableau: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Entrez l'élément à chercher: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Élément trouvé à l'index %d\n", i);
            return;
        }
    }
    printf("Élément non trouvé\n");
}

int multiplication(int a, int b) {
    int result = 0;
    for (int i = 0; i < b; i++) {
        result++;
    }
    return result;
}

int est_trie(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            return 0; // Non trié
        }
    }
    return 1; // Trié
}

float mediane(int arr[], int n) {
    // Tri du tableau
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    if (n % 2 == 0) {
        return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    }
    return arr[n / 2];
}

void inverser_tableau() {
    int n;
    printf("Entrez la taille du tableau: ");
    scanf("%d", &n);
    int arr[n];
    printf("Entrez les éléments du tableau: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Tableau inversé: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void produit_vectoriel() {
    float a[3], b[3], c[3];
    printf("Entrez les éléments du premier vecteur (3 éléments): ");
    for (int i = 0; i < 3; i++) {
        scanf("%f", &a[i]);
    }
    printf("Entrez les éléments du deuxième vecteur (3 éléments): ");
    for (int i = 0; i < 3; i++) {
        scanf("%f", &b[i]);
    }

    c[0] = a[1] * b[2] - a[2] * b[1];
    c[1] = a[2] * b[0] - a[0] * b[2];
    c[2] = a[0] * b[1] - a[1] * b[0];

    printf("Produit vectoriel: (%.2f, %.2f, %.2f)\n", c[0], c[1], c[2]);
}

void produit_vecteur_matrices() {
    int n, m;
    printf("Entrez le nombre de lignes et de colonnes de la matrice: ");
    scanf("%d %d", &n, &m);
    
    int A[n][m], B[m];

    printf("Entrez les éléments de la matrice:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &A[i][j]);

    printf("Entrez les éléments du vecteur (taille %d):\n", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    printf("Produit vecteur × matrice:\n");
    for (int i = 0; i < n; i++) {
        int result = 0;
        for (int j = 0; j < m; j++) {
            result += A[i][j] * B[j];
        }
        printf("%d\n", result);
    }
}