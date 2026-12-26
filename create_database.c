#include "inverted_search.h"
int duplicate_ht(mainnode_t *head,char *str,char *file,int ind){
    mainnode_t *temp1=head;
    while(temp1!=NULL){
        if(strcmp(temp1->word,str)==0){
            subnode_t *temp2=temp1->sub_link;
            while(temp2!=NULL){
                if(strcmp(temp2->fiilename,file)==0){
                    temp2->wordcout++;
                    return SUCCESS;
                }
                temp2=temp2->link;
            }
            subnode_t* newsub=malloc(sizeof(subnode_t));
            strcpy(newsub->fiilename,file);
            newsub->link=NULL;
            newsub->wordcout=1;

            temp2=temp1->sub_link;
            while(temp2->link!=NULL){
                temp2=temp2->link;
            }
            temp2->link=newsub;
            temp1->filecount++;
            return SUCCESS;
        }
        temp1=temp1->link;
    }
    return FAILURE;
}

int insert_hashnode(mainnode_t *arr[], char *str, char *file, int index)
{
    mainnode_t *newnode = malloc(sizeof(mainnode_t));

    if(newnode == NULL)
        return FAILURE;

    newnode->filecount = 1;
    newnode->link = NULL;
    newnode->sub_link = NULL;
    strcpy(newnode->word, str);

    subnode_t *newsub = malloc(sizeof(subnode_t));

    if(newsub == NULL){
        free(newnode);
        return FAILURE;
    }
       
    strcpy(newsub->fiilename, file);
    newsub->wordcout = 1;
    newsub->link = NULL;
    newnode->sub_link = newsub;
    if(arr[index] == NULL){
        arr[index] = newnode;
        return SUCCESS;
    }
    mainnode_t *temp = arr[index];
    while(temp->link != NULL){
        temp = temp->link;
    }
    temp->link = newnode;
    return SUCCESS;
}

int create_database(mainnode_t *arr[], sll_t *head)
{
    sll_t *temp = head;

    while(temp != NULL)
    {
        FILE *ptr = fopen(temp->file, "r");

        if(ptr == NULL)
        {
            printf("Unable to open file\n");
            temp = temp->next;
            continue;
        }

        char str[20];

        while(fscanf(ptr, "%19s", str) == 1)
        {
            int index;

            if(str[0] >= 'a' && str[0] <= 'z')
            {
                index = str[0] - 'a';
            }
            else if(str[0] >= 'A' && str[0] <= 'Z')
            {
                index = str[0] - 'A';
            }
            else
            {
                index = 26;
            }

            if(duplicate_ht(arr[index], str, temp->file, index) == FAILURE)
            {
                if(insert_hashnode(arr, str, temp->file, index))
                {
                    printf("Created main node\n");
                }
            }
        }

        fclose(ptr);
        temp = temp->next;
    }

    return SUCCESS;
}