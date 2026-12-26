#include "inverted_search.h"
int duplicate(sll_t *head,char *str){
    if(head==NULL){
        return SUCCESS;
    }
    sll_t *temp=head;
    while(temp!=NULL){
        if(strcmp(temp->file,str)==0){
            return FAILURE;
        }
        temp=temp->next;
    }
    return SUCCESS;
}
int insert(sll_t** head,char *str){
    if(!duplicate(*head,str)){
        return FAILURE;
    }

    sll_t *newnode=malloc(sizeof(sll_t));
    strcpy(newnode->file,str);
    newnode->next=NULL;

    if(*head==NULL){
        *head=newnode;
        return SUCCESS;
    }

    sll_t* temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    return SUCCESS;
}

