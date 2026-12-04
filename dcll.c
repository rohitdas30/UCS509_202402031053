#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
} DNode;

DNode* create_dnode(int val) {
    DNode *n = (DNode *)malloc(sizeof(DNode));
    if (!n) exit(1);
    n->data = val;
    n->prev = n;
    n->next = n;
    return n;
}

void insert_d_begin(DNode **head, int val) {
    DNode *n = create_dnode(val);
    if (*head == NULL) {
        *head = n;
        return;
    }
    DNode *tail = (*head)->prev;
    n->next = *head;
    n->prev = tail;
    tail->next = n;
    (*head)->prev = n;
    *head = n;
}

void insert_d_end(DNode **head, int val) {
    DNode *n = create_dnode(val);
    if (*head == NULL) {
        *head = n;
        return;
    }
    DNode *tail = (*head)->prev;
    n->next = *head;
    n->prev = tail;
    tail->next = n;
    (*head)->prev = n;
}

void insert_d_pos(DNode **head, int val, int pos) {
    if (pos <= 0 || *head == NULL) {
        insert_d_begin(head, val);
        return;
    }
    DNode *curr = *head;
    int idx = 0;
    while (idx < pos - 1 && curr->next != *head) {
        curr = curr->next;
        idx++;
    }
    if (curr->next == *head) {
        insert_d_end(head, val);
        return;
    }
    DNode *n = create_dnode(val);
    n->next = curr->next;
    n->prev = curr;
    curr->next->prev = n;
    curr->next = n;
}

int delete_d_val(DNode **head, int val) {
    if (*head == NULL) return 0;

    DNode *curr = *head;
    do {
        if (curr->data == val) {
            if (curr->next == curr) {
                free(curr);
                *head = NULL;
            } else {
                curr->prev->next = curr->next;
                curr->next->prev = curr->prev;
                if (curr == *head) {
                    *head = curr->next;
                }
                free(curr);
            }
            return 1;
        }
        curr = curr->next;
    } while (curr != *head);

    return 0;
}

void print_d_list(DNode *head) {
    if (!head) {
        printf("Empty\n");
        return;
    }
    DNode *curr = head;
    do {
        printf("%d <-> ", curr->data);
        curr = curr->next;
    } while (curr != head);
    printf("(head)\n");
