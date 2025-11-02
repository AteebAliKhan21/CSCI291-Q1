#include <stdio.h>
#include <stdbool.h> // for using bool, true, false

// Function declarations
void set_array(int arr[], int length);
void rem_align(int arr[], int length, int pos);
void insert_align(int arr[], int length, int pos, int value);
void reshape(int arr[], int length, int nRows, int nCols, int arr2d[nRows][nCols]);
void print_matrix(int nRows, int nCols, int mat[nRows][nCols]);
void print_trans_matrix(int nRows, int nCols, int arr2d[nRows][nCols]);
bool found_duplicate(int arr[], int length);
void flip_array(int arr[], int length, int flipped[]);

// Function to fill array with numbers from 0 to length-1
void set_array(int arr[], int length) {
    for (int i = 0; i < length; i++) {
        arr[i] = i;
    }
}

// Function to print a 2D matrix (row-wise)
void print_matrix(int nRows, int nCols, int mat[nRows][nCols]) {
    printf("\nMatrix printed row by row:\n");
    for (int i = 0; i < nRows; i++) {
        for (int j = 0; j < nCols; j++) {
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }
}

// Function to remove an element from the array
void rem_align(int arr[], int length, int pos) {
    if (pos < 0 || pos >= length) {
        printf("Invalid position for removal!\n");
        return;
    }
    for (int i = pos; i < length - 1; i++) {
        arr[i] = arr[i + 1]; // shift elements left
    }
    
}

// Function to insert a value into a specific position
void insert_align(int arr[], int length, int pos, int value) {
    if (pos < 0 || pos > length) {
        printf("Invalid position for insertion!\n");
        return;
    }
    // Move elements right
    for (int i = length; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
}

// Convert a 1D array into a 2D array
void reshape(int arr[], int length, int nRows, int nCols, int arr2d[nRows][nCols]) {
    if (length != nRows * nCols) {
        printf("Error: 1D size does not match 2D size!\n");
        return;
    }
    int index = 0;
    for (int i = 0; i < nRows; i++) {
        for (int j = 0; j < nCols; j++) {
            arr2d[i][j] = arr[index++];
        }
    }
}

// Print the matrix column by column
void print_trans_matrix(int nRows, int nCols, int arr2d[nRows][nCols]) {
    printf("\nMatrix printed column by column:\n");
    for (int j = 0; j < nCols; j++) {
        for (int i = 0; i < nRows; i++) {
            printf("%4d", arr2d[i][j]);
        }
        printf("\n");
    }
}

// Check if the array has any duplicate elements
bool found_duplicate(int arr[], int length) {
    for (int i = 0; i < length; i++) {
        for (int j = i + 1; j < length; j++) {
            if (arr[i] == arr[j]) {
                return true;
            }
        }
    }
    return false;
}

// Create a reversed version of the array
void flip_array(int arr[], int length, int flipped[]) {
    for (int i = 0; i < length; i++) {
        flipped[i] = arr[length - 1 - i];
    }
}

// MAIN PROGRAM
int main() {
    int SIZE = 24;
    int arr[30]; // Extra space for inserting new elements
    int nRows = 2, nCols = 3;
    int arr2d[2][3];
    int flipped[30];

    printf("Setting array:\n");
    set_array(arr, SIZE);
    for (int i = 0; i < SIZE; i++) printf("%d ", arr[i]);
    printf("\n");

    printf("\nRemoving element at index 2:\n");
    rem_align(arr, SIZE, 2);
    for (int i = 0; i < SIZE; i++) printf("%d ", arr[i]);
    printf("\n");

    printf("\nInserting 99 at index 2:\n");
    insert_align(arr, SIZE, 2, 99);
    for (int i = 0; i < SIZE + 1; i++) printf("%d ", arr[i]);
    printf("\n");

    printf("\nReshaping to 2D array:\n");
    reshape(arr, 6, nRows, nCols, arr2d);



    print_matrix(nRows, nCols, arr2d);
    print_trans_matrix(nRows, nCols, arr2d);

    printf("\nChecking for duplicates:\n");
    printf(found_duplicate(arr, SIZE) ? "Duplicates found!\n" : "No duplicates.\n");

    printf("\nFlipping the array:\n");
    flip_array(arr, SIZE, flipped);
    for (int i = 0; i < SIZE; i++) printf("%d ", flipped[i]);
    printf("\n");

    return 0;
}

