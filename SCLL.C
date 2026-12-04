#include <stdio.h>
#include <stdlib.h>

typedef struct SNode {
    int data;
    struct SNode *next;
} SNode;

SNode* create_snode(int val) {
    SNode *n = (SNode *)malloc(sizeof(SNode));
    if (!n) exit(1);
    n->data = val;
    n->next = n;
    return n;
}

void insert_s_begin(SNode **head, SNode **tail, int val) {
    SNode *n = create_snode(val);
    if (*head == NULL) {
        *head = *tail = n;
        return;
    }
    n->next = *head;
    (*tail)->next = n;
    *head = n;
}

void insert_s_end(SNode **head, SNode **tail, int val) {
    SNode *n = create_snode(val);
    if (*head == NULL) {
        *head = *tail = n;
        return;
    }
    n->next = *head;
    (*tail)->next = n;
    *tail = n;
}

void insert_s_pos(SNode **head, SNode **tail, int val, int pos) {
    if (pos <= 0 || *head == NULL) {
        insert_s_begin(head, tail, val);
        return;
    }
    SNode *curr = *head;
    int idx = 0;
    while (idx < pos - 1 && curr->next != *head) {
        curr = curr->next;
        idx++;
    }
    if (curr == *tail) {
        insert_s_end(head, tail, val);
        return;
    }
    SNode *n = create_snode(val);
    n->next = curr->next;
    curr->next = n;
}

int delete_s_val(SNode **head, SNode **tail, int val) {
    if (*head == NULL) return 0;

    SNode *curr = *head, *prev = *tail;
    do {
        if (curr->data == val) {
            if (curr == *head && curr == *tail) {
                free(curr);
                *head = *tail = NULL;
            } else if (curr == *head) {
                *head = curr->next;
                (*tail)->next = *head;
                free(curr);
            } else if (curr == *tail) {
                prev->next = *head;
                *tail = prev;
                free(curr);
            } else {
                prev->next = curr->next;
                free(curr);
            }
            return 1;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != *head);

    return 0;
}

void print_s_list(SNode *head) {
    if (!head) {
        printf("Empty\n");
        return;
    }
    SNode *curr = head;
    do {
        printf("%d -> ", curr->data);
        curr = curr->next;
    } while (curr != head);
    printf("(head)\n");
