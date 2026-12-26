#ifndef IS_H
#define IS_H
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define FAILURE 0
#define SUCCESS 1

//file_linked
typedef struct sll{
    char file[10];
    struct sll* next;
}sll_t;

//sub_node
typedef struct sub
{
    int wordcout;
    char fiilename[25];
    struct sub* link;
}subnode_t;

//main_node
typedef struct main
{
    char word[25];
    int filecount;
    subnode_t *sub_link;
    struct main* link;
}mainnode_t;

int evaluation(sll_t **head,char **argv,int argc);
int insert(sll_t **head,char *str);
int create_database(mainnode_t *arr[],sll_t *head);
void display_database(mainnode_t  *arr[]);
int Search_database(mainnode_t *arr[]);
int save_database(mainnode_t *arr[]);
int Update_databse(mainnode_t *arr[],sll_t *head,sll_t *back_uphead);
#endif 