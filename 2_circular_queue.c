#include <stdio.h>
#define MAX 100

int main(void) {
    int q[MAX], front = -1, rear = -1, choice, value, i;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 1;
        if (choice == 1) {
            printf("Value: ");
            if (scanf("%d", &value) != 1) return 1;
            if ((rear + 1) % MAX == front) printf("Queue overflow\n");
            else {
                if (front == -1) front = rear = 0;
                else rear = (rear + 1) % MAX;
                q[rear] = value;
                printf("Inserted: %d\n", value);
            }
        } else if (choice == 2) {
            if (front == -1) printf("Queue underflow\n");
            else {
                printf("Deleted: %d\n", q[front]);
                if (front == rear) front = rear = -1;
                else front = (front + 1) % MAX;
            }
        } else if (choice == 3) {
            if (front == -1) printf("Queue is empty\n");
            else {
                printf("Queue: ");
                i = front;
                while (1) {
                    printf("%d ", q[i]);
                    if (i == rear) break;
                    i = (i + 1) % MAX;
                }
                printf("\n");
            }
        } else if (choice == 4) return 0;
        else printf("Invalid choice\n");
    }
}
