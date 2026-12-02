/*
 * Student Name: Meryem Belinay Sahin
 * Student ID: 23000456
 * Course: CMSE231 - Data Structures
 * Assignment #1
 */

#include <stdio.h>
#include <stdlib.h>

#define CAPACITY 10


struct MyStack {
    int data[CAPACITY];
    int topIndex;
};

void init(struct MyStack *s) {
    s->topIndex = -1;
}

int isFull(struct MyStack *s) {
    return (s->topIndex == CAPACITY - 1);
}

int isEmpty(struct MyStack *s) {
    return (s->topIndex == -1);
}

void push(struct MyStack *s, int val) {
    if (!isFull(s)) {
        s->topIndex++;
        s->data[s->topIndex] = val;
    }
}

int pop(struct MyStack *s) {
    if (isEmpty(s)) {
        return -1;
    }
    int popped = s->data[s->topIndex];
    s->topIndex--;
    return popped;
}


void sortArray(int a[], int size) {
    int i, j, temp;
    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void runExercise() {
    struct MyStack st;
    init(&st);

    int inputs[CAPACITY];
    int tempVal;
    int i;

    printf("\n*** Welcome to Number Ordering Practice! ***\n");
    printf("Please enter 10 numbers:\n");

    for (i = 0; i < CAPACITY; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &tempVal);
        inputs[i] = tempVal;
        push(&st, tempVal);
    }

    
    int isSorted = 1;
    int lastPopped = pop(&st);

    while (!isEmpty(&st)) {
        int current = pop(&st);
        if (current >= lastPopped) {
            isSorted = 0;
        }
        lastPopped = current;
    }

    printf("\nEntered numbers: ");
    for (i = 0; i < CAPACITY; i++) {
        printf("%d ", inputs[i]);
    }
    printf("\n");

    if (isSorted) {
        printf("Well done! Your numbers are in correct ascending order! :)\n\n");
    } else {
        printf("Notice: The numbers are not in ascending order.\n");
        
        int sorted[CAPACITY];
        for (i = 0; i < CAPACITY; i++) {
            sorted[i] = inputs[i];
        }
        sortArray(sorted, CAPACITY);

        printf("Correct sorted order: ");
        for (i = 0; i < CAPACITY; i++) {
            printf("%d ", sorted[i]);
        }
        printf("\n\n");
    }
}

int main() {
    int option;

    do {
        printf("--- MISS HATICE'S CLASSROOM ---\n");
        printf("1. New set of number entry\n");
        printf("2. Exit\n");
        printf("Select an option (1-2): ");

        if (scanf("%d", &option) != 1) {
            while (getchar() != '\n');
            printf("Invalid selection! Try again.\n\n");
            continue;
        }

        if (option == 1) {
            runExercise();
        } else if (option == 2) {
            printf("Exiting... Have a nice day!\n");
        } else {
            printf("Please enter 1 or 2!\n\n");
        }
    } while (option != 2);

    return 0;
}