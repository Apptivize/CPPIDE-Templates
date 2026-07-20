#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * Project: ${PROJECT_NAME}
 * Standard: C11
 * Author: ${AUTHOR}
 */

typedef struct {
    int id;
    char name[50];
    double score;
} Student;

void print_student(const Student *s) {
    if (!s) return;
    printf("[ID: %d] Name: %s | Score: %.2f\n", s->id, s->name, s->score);
}

int main(int argc, char *argv[]) {
    printf("=========================================\n");
    printf(" Welcome to %s (C11 App)\n", "${PROJECT_NAME}");
    printf("=========================================\n\n");

    // Dynamic Memory Allocation Example
    int n = 5;
    int *numbers = (int *)malloc(n * sizeof(int));

    if (numbers == NULL) {
        fprintf(stderr, "Error: Memory allocation failed!\n");
        return EXIT_FAILURE;
    }

    printf("Generated Numbers & Square Roots:\n");
    for (int i = 0; i < n; i++) {
        numbers[i] = (i + 1) * 10;
        printf("  num[%d] = %d -> sqrt: %.2f\n", i, numbers[i], sqrt(numbers[i]));
    }

    printf("\nStudent Records Example:\n");
    Student s1 = {101, "Alice Smith", 94.5};
    Student s2 = {102, "Bob Jones", 88.0};

    print_student(&s1);
    print_student(&s2);

    // Clean up allocated memory
    free(numbers);
    numbers = NULL;

    printf("\nProgram executed successfully!\n");
    return EXIT_SUCCESS;
}
