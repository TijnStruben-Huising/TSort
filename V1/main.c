#include<stdlib.h>
#include<stdio.h>
#include <time.h>
#include "TSort.h"


int* create_dataset(int n){
    srand(time(NULL));
    int* ret = malloc(sizeof(int)*n);
    for(int x = 0; x < n; x++){
        ret[x] = rand();
    }
    return ret;
}
int is_in_order(int* list,int n){
    for(int x = 1; x < n; x++){
        if(list[x-1] > list[x]){return 0;}
    }
    return 1;
}

void print_list(int* list,int n){
    for(int x = 1; x < n; x++){
        printf("%d, ",list[x]);
    }
    printf("\n");
}

int main(){
    int n = 4000000;
    int* hehe = create_dataset(n);
//    print_list(hehe,n);
//    int* done = sort(hehe,n);
//    print_list(done,n);
//    printf("%d\n",is_in_order(done, n));
    return 0;
}
