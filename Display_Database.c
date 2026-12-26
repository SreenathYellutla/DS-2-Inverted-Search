#include "inverted_search.h"

void display_database(mainnode_t  *arr[]){
    for(int i=0;i<27;i++){
        mainnode_t* Mtemp=arr[i];
        if(Mtemp!=NULL){
            printf("\nIndex [%d]\n",i);
            while(Mtemp!=NULL){
                printf("[Word: %s | File count: %d]",Mtemp->word,Mtemp->filecount);
                subnode_t*Stemp=Mtemp->sub_link;
                while(Stemp!=NULL){
                    printf(" -> [File: %s | Word count: %d]",Stemp->fiilename,Stemp->wordcout);
                    Stemp=Stemp->link;
                }
                printf("\n");
                Mtemp=Mtemp->link;
            }
        }
    }
    //printf("-------------------------------");
}