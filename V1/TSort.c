#include<stddef.h>
#include<stdio.h>
#include<stdlib.h>
#include "TSort.h"

struct node_t {int val; struct node_t* next;};
typedef struct node_t node_t;

void add_to_counter(node_t** counter,int val){
    node_t* insert = malloc(sizeof(node_t));
    insert->val = val;

    while(*counter != NULL){
        if(val < (*counter)->val){
            insert->next = *counter;
            *counter = insert;
            return;
        }
        counter = &((*counter)->next);
    }
    insert->next = NULL;
    *counter = insert;
    return;
}

int ind(int val, int shift){
    return val >> shift;
}   

int* sort(int* list, size_t len){
    int* ret = malloc(sizeof(int) * len);

    node_t** counter;
    int shift;
    int clen;
    {
        clen = 1;
        int s = 0;
        while(clen<=len){clen = clen << 1;s+=1;}
        counter = malloc(sizeof(node_t*) * clen);
        for(int x = 0; x < clen; x++){
            counter[x] = NULL;
        }
        shift = 32 - s;
        if(shift < 0){shift = 0;}
    }

    for(int x = 0; x<len; x++){
        add_to_counter(&counter[ind(list[x],shift)],list[x]);
    }

    int index = 0;
    for(int x = 0; x<clen; x++){
        node_t* c = counter[x];
        while(c != NULL){
            ret[index] = c->val;
            node_t* temp = c;
            c = c->next;
            free(temp);
            index += 1;
        }
    }
    free(counter);
    return ret;
}


void sort_in_place(int* list, size_t len){
}