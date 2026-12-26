#include "inverted_search.h"

int Search_database(mainnode_t *arr[]){
    char str[20];

    printf(" Enter the search database = ");
    scanf("%s",str);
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

    mainnode_t* Mtemp=arr[index];
    if(Mtemp!=NULL){
        printf("\nIndex [%d]\n",index);
        while(Mtemp!=NULL){
            if(strcmp(Mtemp->word,str)==0){
                printf("Word: %s is present in %d files\n",Mtemp->word,Mtemp->filecount);
                subnode_t*Stemp=Mtemp->sub_link;
                while(Stemp!=NULL){
                    printf(" -> In %s %d times\n",Stemp->fiilename,Stemp->wordcout);
                    Stemp=Stemp->link;
                }
                return SUCCESS;
            }
            printf("\n");
            Mtemp=Mtemp->link;
        }
    }
    return FAILURE;
}