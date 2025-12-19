#include "libppc.h"
#include <stdio.h>
#include <stdlib.h>

double* load_double_matrix(const char *filename, long int rows, long int cols) {
    FILE *f = fopen(filename, "r");
    if (!f) {
        printf("Erro ao abrir arquivo %s\n", filename);
        exit(1);
    }
    double *mat = malloc(rows * cols * sizeof(double));
    for (long int i = 0; i < rows * cols; i++) {
        fscanf(f, "%lf", &mat[i]);
    }
    fclose(f);
    return mat;
}

int save_double_matrix(const double *matrix, long int rows, long int cols, const char *filename) {
    FILE *f = fopen(filename, "w");
    if (!f) {
        return -1;
    }
    for (long int i = 0; i < rows * cols; i++) {
        fprintf(f, "%.6f", matrix[i]);
        if ((i + 1) % cols == 0) {
            fprintf(f, "\n");
        } else {
            fprintf(f, " ");
        }
    }
    fclose(f);
    return 0;
}

int* load_int_vector(const char *filename, long int size) {
    FILE *f = fopen(filename, "r");
    if (!f) {
        printf("Erro ao abrir arquivo %s\n", filename);
        exit(1);
    }
    int *vec = malloc(size * sizeof(int));
    for (long int i = 0; i < size; i++) {
        fscanf(f, "%d", &vec[i]);
    }
    fclose(f);
    return vec;
}

int save_int_vector(const int *vector, long int size, const char *filename) {
    FILE *f = fopen(filename, "w");
    if (!f) {
        return -1;
    }
    for (long int i = 0; i < size; i++) {
        fprintf(f, "%d ", vector[i]);
    }
    fclose(f);
    return 0;
}

double* generate_random_double_matrix(long int rows, long int cols) {
    double *mat = malloc(rows * cols * sizeof(double));
    for (long int i = 0; i < rows * cols; i++) {
        mat[i] = (double)rand() / RAND_MAX;
    }
    return mat;
}

int* generate_random_int_vector(long int size, int min, int max) {
    int *vec = malloc(size * sizeof(int));
    for (long int i = 0; i < size; i++) {
        vec[i] = min + rand() % (max - min + 1);
    }
    return vec;
}
