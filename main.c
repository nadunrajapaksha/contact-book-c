#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100
#define NAME_LENGTH 50
#define PHONE_LENGTH 20

typedef struct {
    char name[NAME_LENGTH];
    char phone[PHONE_LENGTH];
} Contact;

int main(void) {
    Contact contacts[MAX_CONTACTS];
    int count = 0;
    int choice;

    do {
        printf("\nCONTACT BOOK\n1. Add contact\n2. View contacts\n3. Exit\nChoose: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        getchar();

        if (choice == 1) {
            if (count >= MAX_CONTACTS) {
                printf("Contact book is full.\n");
                continue;
            }
            printf("Name: ");
            fgets(contacts[count].name, NAME_LENGTH, stdin);
            contacts[count].name[strcspn(contacts[count].name, "\n")] = '\0';

            printf("Phone: ");
            fgets(contacts[count].phone, PHONE_LENGTH, stdin);
            contacts[count].phone[strcspn(contacts[count].phone, "\n")] = '\0';

            count++;
            printf("Contact added.\n");
        } else if (choice == 2) {
            if (count == 0) {
                printf("No contacts saved.\n");
            }
            for (int i = 0; i < count; i++) {
                printf("%d. %s - %s\n", i + 1, contacts[i].name, contacts[i].phone);
            }
        } else if (choice != 3) {
            printf("Choose 1, 2, or 3.\n");
        }
    } while (choice != 3);

    printf("Goodbye!\n");
    return 0;
}
