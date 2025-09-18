#include <stdio.h>
#define MAX_SIZE 100

int arr[MAX_SIZE];
int top1 = -1;
int top2 = MAX_SIZE;

void push1(int value) {
    if (top1 < top2 - 1) {
        arr[++top1] = value;
    } else {
        printf("Stack Overflow\n");
    }
}

void push2(int value) {
    if (top2 > top1 + 1) {
        arr[--top2] = value;
    } else {
        printf("Stack Overflow\n");
    }
}

int pop1() {
    if (top1 >= 0) {
        return arr[top1--];
    } else {
        printf("Stack 1 Underflow\n");
        return -1;
    }
}

int pop2() {
    if (top2 < MAX_SIZE) {
        return arr[top2++];
    } else {
        printf("Stack 2 Underflow\n");
        return -1;
    }
}

void displayStack1() {
    printf("Stack 1: ");
    for (int i = 0; i <= top1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void displayStack2() {
    printf("Stack 2: ");
    for (int i = MAX_SIZE - 1; i >= top2; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Push to Stack 1\n");
        printf("2. Push to Stack 2\n");
        printf("3. Pop from Stack 1\n");
        printf("4. Pop from Stack 2\n");
        printf("5. Display Stack 1\n");
        printf("6. Display Stack 2\n");
        printf("7. Quit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push to Stack 1: ");
                scanf("%d", &value);
                push1(value);
                break;

            case 2:
                printf("Enter value to push to Stack 2: ");
                scanf("%d", &value);
                push2(value);
                break;

            case 3:
                printf("Popped element from Stack 1: %d\n", pop1());
                break;

            case 4:
                printf("Popped element from Stack 2: %d\n", pop2());
                break;

            case 5:
                displayStack1();
                break;

            case 6:
                displayStack2();
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
