#include <stdio.h>
#include <stdlib.h>

typedef struct listNode {
        char data;
        struct listNode *nextptr;
    } ListNode;

    void add (ListNode **head, char value);
    void deleteNode (ListNode **head);
    void printList (ListNode *head);

    int main (void) {
        int choice = 0; 
        ListNode *head = NULL;
        char NewValue;

        while (choice != 4) {
            printf("\nPlease Pick One\n");
            printf("\n1 : add a node\n");
            printf("\n2 : delete a node\n");
            printf("\n3 : print list\n");
            printf("\n4 : Exit\n"); 
            scanf("%d", &choice); 
            
            switch (choice) {
                case 1:
                    printf("\nEnter character for new node\n");
                    scanf(" %c", &NewValue);
                    add(&head, NewValue);
                    break;
                case 2: 
                    deleteNode(&head);
                    break;
                case 3:
                    printList(head);
                    break;
                case 4: 
                    printf("Closing Program");
                    return 0;



            }
        } 
    }
            
    



    void add (ListNode **head, char value) {

        ListNode *NewNode = malloc(sizeof(ListNode));
        
        NewNode->data = value;
        NewNode->nextptr = NULL;   
        
        if (NewNode == NULL) { 
            printf("\nFailed to allocate memory\n");
            return;
        } 

        if (*head == NULL) {
            *head = NewNode; 
        } else {
            if ((*head)->data > value) {
                NewNode->nextptr = *head;
                *head = NewNode;
                return;
            }
            ListNode *previousPtr = *head;
            ListNode *currentPtr = (*head)->nextptr;

            while (currentPtr != NULL && value > currentPtr->data) {
                previousPtr = currentPtr;
                currentPtr = currentPtr->nextptr;
            }
            previousPtr->nextptr = NewNode;
            NewNode->nextptr = currentPtr;
            
        } 
        

        
    }

    
        void deleteNode (ListNode **head) { 
            if (*head == NULL) {
                printf("No Node to delete\n");
            } else {
                ListNode *temp = *head;
                *head = temp->nextptr;
                free(temp);
                printf("Node Succefully deleted\n");
            }
        }

            
        void printList (ListNode *head) {                                     
            if (head == NULL) {
                printf("The list is empty\n");
            } else {
                ListNode *temp;
                temp = head;
                int i = 1;
                while (temp != NULL) {
                    printf("Node %d is : %c\n",i, temp->data);
                    temp = temp->nextptr;
                    i++;
                }

            }

        }

        

      
        