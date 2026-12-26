#include "inverted_search.h"
sll_t *compare_sll(sll_t *head, sll_t *back_uphead)
{
    sll_t *temp1 = head;
    sll_t *newhead = NULL;

    while(temp1 != NULL)
    {
        sll_t *temp2 = back_uphead;
        int f = 0;

        while(temp2 != NULL)
        {
            if(strcmp(temp1->file, temp2->file) == 0)
            {
                f = 1;
                break;
            }

            temp2 = temp2->next;
        }

        if(!f)
        {
            sll_t *newnode = malloc(sizeof(sll_t));

            if(newnode == NULL)
                return newhead;

            strcpy(newnode->file, temp1->file);
            newnode->next = NULL;

            if(newhead == NULL)
                newhead = newnode;
            else{
                sll_t *temp = newhead;

                while(temp->next != NULL)
                    temp = temp->next;

                temp->next = newnode;
            }
        }
        temp1 = temp1->next;
    }
    return newhead;
}
int Update_databse(mainnode_t *arr[],sll_t*head,sll_t *back_uphead){
    char file[20];
    printf("Enter backup file = ");
    scanf("%s",file);

    if(strstr(file,".txt")==NULL){
        printf("Please enter valid backup file!\n");
        return FAILURE;
    }

    FILE *ptr=fopen(file,"r");
    char ch=fgetc(ptr);
    if(ch!='#'){
        printf("Invalid file!");
        return FAILURE;
    }
    int ind, filecount, wordcount;
    char str[100];
    char fname[100];
    rewind(ptr);
    while(1)
    {
        ch = fgetc(ptr);

        if(ch == EOF)
            break;

        if(ch != '#')
            continue;

        if(fscanf(ptr, "%d;", &ind) != 1)
            break;

        if(fscanf(ptr, "%99[^;];", str) != 1)
            break;

        if(fscanf(ptr, "%d;", &filecount) != 1)
            break;
         mainnode_t *newnode = malloc(sizeof(mainnode_t));

        if(newnode == NULL)
        {
            fclose(ptr);
            return FAILURE;
        }

        strcpy(newnode->word, str);
        newnode->filecount = filecount;
        newnode->link = NULL;
        newnode->sub_link = NULL;

        subnode_t *subtemp = NULL;
        for(int i = 0; i < filecount; i++)
        {
            if(fscanf(ptr, "%99[^;];", fname) != 1)
                break;

            if(fscanf(ptr, "%d;", &wordcount) != 1)
                break;
            subnode_t *newsub = malloc(sizeof(subnode_t));

            if(newsub == NULL)
            {
                fclose(ptr);
                return FAILURE;
            }

            strcpy(newsub->fiilename, fname);
            newsub->wordcout = wordcount;
            newsub->link = NULL;

            if(newnode->sub_link == NULL)
            {
                newnode->sub_link = newsub;
                subtemp = newsub;
            }
            else
            {
                subtemp->link = newsub;
                subtemp = newsub;
            }
            insert(&back_uphead,fname);
        }
        if(arr[ind] == NULL)
        {
            arr[ind] = newnode;
        }
        else
        {
            mainnode_t *temp = arr[ind];

            while(temp->link != NULL)
                temp = temp->link;

            temp->link = newnode;
        }

        // Consume the ending '#'
        ch = fgetc(ptr);
    }
    sll_t *newhead=compare_sll(head,back_uphead);
    sll_t *sr=newhead;
    while(sr!=NULL){
        printf("%s",sr->file);
        sr=sr->next;
    }
    if(newhead == NULL){
        printf("No new files found!\n");
        return SUCCESS;
    }

    create_database(arr,newhead);
    fclose(ptr);
    return SUCCESS;
}