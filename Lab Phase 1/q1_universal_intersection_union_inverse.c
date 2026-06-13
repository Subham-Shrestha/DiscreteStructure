#include <stdio.h>

int main(){
    int nU, n1, n2, i, j;

    printf("Enter number of elements in Universal Set: ");
    scanf("%d", &nU);
    int U[nU];
    printf("Enter elements of Universal Set:\n");
    for (i = 0; i < nU; i++){
        scanf("%d", &U[i]);
    }

    printf("Enter number of elements in Set A: ");
    scanf("%d", &n1);
    int A[n1];
    printf("Enter elements of Set A:\n");
    for (i = 0; i < n1; i++){
        scanf("%d", &A[i]);
    }

    printf("Enter number of elements in Set B: ");
    scanf("%d", &n2);
    int B[n2];
    printf("Enter elements of Set B:\n");
    for (i = 0; i < n2; i++){
        scanf("%d", &B[i]);
    }

    /* UNION */
    printf("\nUnion = { ");
    for (i = 0; i < n1; i++){
        printf("%d ", A[i]);
    }

    for (i = 0; i < n2; i++){
        int found = 0;

        for (j = 0; j < n1; j++){
            if (B[i] == A[j]){
                found = 1;
                break;
            }
        }
        if (found == 0){
            printf("%d ", B[i]);
        }
    }
    printf("}\n");

    /* INTERSECTION */
    printf("Intersection = { ");
    for (i = 0; i < n1; i++){
        for (j = 0; j < n2; j++){
            if (A[i] == B[j]){
                printf("%d ", A[i]);
            }
        }
    }
    printf("}\n");

    /* DIFFERENCE A - B */
    printf("Difference (A-B) = { ");
    for (i = 0; i < n1; i++){
        int found = 0;
        for (j = 0; j < n2; j++){
            if (A[i] == B[j]){
                found = 1;
                break;
            }
        }
        if (found == 0){
            printf("%d ", A[i]);
        }
    }
    printf("}\n");

    /* DIFFERENCE B - A */
    printf("Difference (B-A) = { ");
    for (i = 0; i < n2; i++){
        int found = 0;
        for (j = 0; j < n1; j++){
            if (B[i] == A[j]){
                found = 1;
                break;
            }
        }
        if (found == 0){
            printf("%d ", B[i]);
        }
    }

    printf("}\n");

    /* INVERSE OF A */
    printf("Inverse of A = { ");
    for (i = 0; i < nU; i++){
        int found = 0;
        for (j = 0; j < n1; j++){
            if (U[i] == A[j]){
                found = 1;
                break;
            }
        }
        if (found == 0){
            printf("%d ", U[i]);
        }
    }

    printf("}\n");

    /* COMPLEMENT OF B */
    printf("Inverse of B = { ");
    for (i = 0; i < nU; i++){
        int found = 0;

        for (j = 0; j < n2; j++){
            if (U[i] == B[j])
        {
                found = 1;
                break;
            }
        }
        if (found == 0){
            printf("%d ", U[i]);
        }
    }

    printf("}\n");

    return 0;
}