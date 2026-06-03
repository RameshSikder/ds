#include <stdio.h>
#define SIZE 5
#define EmptyStack -99999;

int stack[SIZE];
int top = -1;

void push(int x){
    if(top< SIZE-1){
        top = top + 1;
        stack[top] = x;
        printf("Successfully added item: %d\n",x);
    }
    else{
        printf("Push Failed. Stack is full!\n");
    }
}

void pop(){
    if(top >= 0){
        int val = stack[top];
        top = top - 1;
        printf("Removed item: %d\n",val);
    }
    else{
        printf("Pop Failed. Stack is empty\n");
    }
}

int peek(){
    if(top >= 0){
        return stack[top];
    }
    return EmptyStack;
}

void displayStack(){
    if(top >= 0){
        printf("Stack Element: \n");
        for(int i = top; i>=0; i--){
            printf("%d ",stack[i]);
        }
    }
    else printf("Stack is empty\n");
}

int main(){
    printf("Emplementing Stack\n");
    push(10);
    push(20);
    pop();
    push(30);
    push(10);
    push(20);
    int val = peek();
    printf("Top value of stackis : %d\n",val);
    displayStack();


    return 0;
}