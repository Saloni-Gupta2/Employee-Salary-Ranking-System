#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

void swap(struct Employee *a, struct Employee *b) {
    struct Employee temp = *a;
    *a = *b;
    *b = temp;
}

/* ========== QUICK SORT ========== */
int partition(struct Employee arr[], int low, int high) {
    float pivot = arr[high].salary;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j].salary > pivot) { // Descending order
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(struct Employee arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

/* ========== HEAP SORT ========== */
void heapify(struct Employee arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left].salary > arr[largest].salary)
        largest = left;

    if (right < n && arr[right].salary > arr[largest].salary)
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(struct Employee arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }

    /* Reverse for descending order */
    for (int i = 0; i < n / 2; i++) {
        swap(&arr[i], &arr[n - 1 - i]);
    }
}

/* ========== DISPLAY ========== */
void display(struct Employee arr[], int n) {
    printf("\nEmployee Salary Ranking:\n");
    printf("Rank\tID\tName\t\tSalary\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t%s\t\t%.2f\n",
               i + 1,
               arr[i].id,
               arr[i].name,
               arr[i].salary);
    }
}

/* ========== MAIN ========== */
int main() {
    int n, choice;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    for (int i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);

        printf("Enter Name: ");
        scanf("%s", emp[i].name);

        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\nSelect Sorting Method:");
    printf("\n1. Quick Sort");
    printf("\n2. Heap Sort");
    printf("\nEnter Choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            quickSort(emp, 0, n - 1);
            printf("\nSorted Using Quick Sort\n");
            break;

        case 2:
            heapSort(emp, n);
            printf("\nSorted Using Heap Sort\n");
            break;

        default:
            printf("Invalid Choice!\n");
            return 0;
    }

    display(emp, n);

    return 0;
}