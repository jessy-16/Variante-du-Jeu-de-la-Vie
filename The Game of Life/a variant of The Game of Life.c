#include <stdio.h>
#include <stdlib.h>

#define SIZE1 50
#define SIZE2 50
#define MAX_LIFE 9 //life counters from 0 to 9

void initialize_grid(int grid[SIZE1][SIZE2]);
void print_grid(int grid[SIZE1][SIZE2]);
int calculate_neighbors_sum(int grid[SIZE1][SIZE2], int x, int y);
void update_grid(int grid[SIZE1][SIZE2], int threshold);

int calculate_neighbors_sum(int grid[SIZE1][SIZE2], int x, int y) {
    int sum = 0;

    for (int dx = -1; dx <= 1; dx++) {
        for (int dy = -1; dy <= 1; dy++) {
            if (dx == 0 && dy == 0) continue;

            int nx = x + dx;
            int ny = y + dy;

            if (nx >= 0 && nx < SIZE1 && ny >= 0 && ny < SIZE2) {
                sum += grid[nx][ny];
            }
        }
    }
    return sum;
}

void update_grid(int grid[SIZE1][SIZE2], int threshold) {
    int new_grid[SIZE1][SIZE2];

    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            int neighbors_sum = calculate_neighbors_sum(grid, i, j);

            if (neighbors_sum > threshold) {
                new_grid[i][j] = 0; // the cell die 
            } else {
                // The cell survives and its life counter slightly increases.
                if (grid[i][j] < MAX_LIFE) {
                    new_grid[i][j] = grid[i][j] + 1;
                } else {
                    new_grid[i][j] = grid[i][j];
                }
            }
        }
    }

    // Copy the new grid
    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            grid[i][j] = new_grid[i][j];
        }
    }
}

void initialize_grid(int grid[SIZE1][SIZE2]) {
    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            if (scanf("%d", &grid[i][j]) != 1 || grid[i][j] < 0 || grid[i][j] > 9) {
                printf("Erreur : chaque cellule doit être un entier entre 0 et 9.\n");
                exit(EXIT_FAILURE);
            }
        }
    }
}

void print_grid(int grid[SIZE1][SIZE2]) {
    for (int i = 0; i < SIZE1; i++) {
        for (int j = 0; j < SIZE2; j++) {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int grid[SIZE1][SIZE2];
    int threshold;
    int iterations;

    printf("Seuil de vie ou de mort : ");
    scanf("%d", &threshold);

    printf("Nombre d'iterations : ");
    scanf("%d", &iterations);

    printf("Entrez la grille initiale (valeurs entre 0 et 9) :\n");
    initialize_grid(grid);

    printf("\nPlateau initial :\n");
    print_grid(grid);

    for (int k = 0; k < iterations; k++) {
        printf("\nIteration %d :\n", k + 1);
        update_grid(grid, threshold);
        print_grid(grid);
    }

    return 0;
}
