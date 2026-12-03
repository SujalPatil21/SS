#include<stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];

int in = 0 , out = 0 , count = 0;

void producer(int item){
    if(count == BUFFER_SIZE){
        printf("BUFFER IS FULL");
    }

    buffer[in] = item;
    printf("Produced : %d\n",item);
    in = (in + 1) % BUFFER_SIZE;
    count++;
}
void consumer(){

    if(count == 0){
        printf("BUFFER IS EMPTY");
    }
    printf("Consumed : %d \n",buffer[out]);
    out = (out + 1) % BUFFER_SIZE;
    count--;
}

int main(){

    for(int i = 1 ; i <= 5 ; i++){
        producer(i);
    }
    for(int i = 1 ; i <= 5 ; i++){
        consumer();
    }
    return 0;
}