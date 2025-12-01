#include <stdio.h>
#include <string.h>

/* -------------------------------------------------------------------------
 *  Structure Definition
 * ------------------------------------------------------------------------- */
typedef struct {
    int roll;
    char name[50];
} Student;

/* -------------------------------------------------------------------------
 *  Function Prototypes
 * ------------------------------------------------------------------------- */
void InputStudents(Student *s, int count);
void DisplayStudents(const Student *s, int count);
void ConcatenateArrays(const int *a1, int s1,
                       const int *a2, int s2,
                       int *out, int *outSize);
void ReverseArray(const int *src, int size, int *dest);
int  CountCharOccurrence(const char *str, char target);

/* -------------------------------------------------------------------------
 *  Main Function
 * ------------------------------------------------------------------------- */
int main(void)
{
    /* ---------------------- Array of Structures ------------------------ */
    Student students[2];

    printf("\n--- Enter Student Details ---\n");
    InputStudents(students, 2);

    printf("\n--- Student Records ---\n");
    DisplayStudents(students, 2);

    /* ---------------------- Integer Array Size -------------------------- */
    int arr1[] = {10, 20, 30, 40, 50};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    printf("\nSize of Integer Array : %d\n", size1);

    /* ---------------------- Character Array Size ------------------------ */
    char text[] = "HELLO";
    int textLen = strlen(text);

    printf("Length of Char Array  : %d\n", textLen);

    /* ---------------------- Concatenate Arrays -------------------------- */
    int arr2[] = {60, 70, 80};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    int concat[20];
    int concatSize = 0;

    ConcatenateArrays(arr1, size1, arr2, size2, concat, &concatSize);

    printf("\nConcatenated Array    : ");
    for (int i = 0; i < concatSize; i++)
        printf("%d ", concat[i]);

    /* ---------------------- Reverse & Save ------------------------------ */
    int reversed[20];
    ReverseArray(concat, concatSize, reversed);

    printf("\nReversed Array        : ");
    for (int i = 0; i < concatSize; i++)
        printf("%d ", reversed[i]);

    /* ---------------------- Occurrence Count --------------------------- */
    char word[] = "MISSISSIPPI";
    char find = 'S';

    int count = CountCharOccurrence(word, find);
    printf("\n\nOccurrences of '%c' in %s : %d\n", find, word, count);

    return 0;
}

/* -------------------------------------------------------------------------
 *  Function Implementations
 * ------------------------------------------------------------------------- */

/* Correct student input function using fgets */
void InputStudents(Student *s, int count)
{
    for (int i = 0; i < count; i++) {

        printf("\nEnter Roll Number for Student %d: ", i + 1);
        scanf("%d", &s[i].roll);
        getchar();   // clear newline from buffer

        printf("Enter Name for Student %d: ", i + 1);
        fgets(s[i].name, sizeof(s[i].name), stdin);

        // remove trailing newline
        s[i].name[strcspn(s[i].name, "\n")] = '\0';
    }
}

/* Display student data */
void DisplayStudents(const Student *s, int count)
{
    for (int i = 0; i < count; i++) {
        printf("Roll: %d, Name: %s\n", s[i].roll, s[i].name);
    }
}

/* Concatenate two integer arrays */
void ConcatenateArrays(const int *a1, int s1,
                       const int *a2, int s2,
                       int *out, int *outSize)
{
    int idx = 0;

    for (int i = 0; i < s1; i++)
        out[idx++] = a1[i];

    for (int i = 0; i < s2; i++)
        out[idx++] = a2[i];

    *outSize = idx;
}

/* Reverse an array */
void ReverseArray(const int *src, int size, int *dest)
{
    for (int i = 0; i < size; i++)
        dest[i] = src[size - 1 - i];
}

/* Count occurrences of a character */
int CountCharOccurrence(const char *str, char target)
{
    int cnt = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target)
            cnt++;
    }

    return cnt;
}