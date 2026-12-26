#include <stdio.h>
#define MAX 100

int main(void) {
    int stack[MAX], top = -1, choice, value, i;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) return 1;
                if (top == MAX - 1) printf("Stack overflow\n");
                else { stack[++top] = value; printf("Pushed: %d\n", value); }
                break;
            case 2:
                if (top == -1) printf("Stack underflow\n");
                else printf("Popped: %d\n", stack[top--]);
                break;
            case 3:
                if (top == -1) printf("Stack is empty\n");
                else printf("Top element: %d\n", stack[top]);
                break;
            case 4:
                if (top == -1) printf("Stack is empty\n");
                else {
                    printf("Stack (top to bottom): ");
                    for (i = top; i >= 0; --i) printf("%d ", stack[i]);
                    printf("\n");
                }
                break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
