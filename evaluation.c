#include "inverted_search.h"

int evaluation(sll_t **head,char **argv,int argc){
    if(argc<2){
        printf(" Give as files\n");
    }
    for(int i=1;i<argc;i++){
        // fiile contain .txt or not 
        if(strstr(argv[i],".txt")!=NULL){      
            FILE *ptr=fopen(argv[i],"r");  
            
            // file is exist or not
            if(ptr!=NULL){     
                
                // file contains content or not 
                if (fgetc(ptr) != EOF){
                    
                    if(insert(head,argv[i])){
                        printf("File add to linked list Succesfully\n");
                    }else{
                        printf("Duplicate File\n");
                    }
                }
                else{       
                    printf("File is empty\n");
                }
                fclose(ptr);
            }
            else{
                printf("ERROR :File not exist \n");
            }
        }
        else{
            printf("ERROR: File not contain .txt\n");
        }
    }

    sll_t *temp=*head;
    while(temp!=NULL){
        printf("1. %s\n",temp->file);
        temp=temp->next;
    }
    return SUCCESS;
}