#include "inverted_search.h"

int save_database(mainnode_t *arr[]){
    char file[100];
    printf("Enter the file name: ");
    scanf("%99s", file);
    if(strstr(file, ".txt") == NULL){
        printf("Please enter a .txt file\n");
        return FAILURE;
    }
    FILE *ptr = fopen(file, "w");
    if(ptr == NULL){
        printf("File opening failed\n");
        return FAILURE;
    }
    for(int i = 0; i < 27; i++){
        mainnode_t *Mtemp = arr[i];
        if(Mtemp != NULL){
          
            while(Mtemp != NULL)
            {
                 fprintf(ptr, "#%d;", i);
                fprintf(ptr, "%s;%d;", Mtemp->word, Mtemp->filecount);

                subnode_t *Stemp = Mtemp->sub_link;

                while(Stemp != NULL)
                {
                    fprintf(ptr, "%s;%d;", Stemp->fiilename, Stemp->wordcout);
                    Stemp = Stemp->link;
                }
                fprintf(ptr, "#\n");
                
                Mtemp = Mtemp->link;
            }
        }
    }
    fclose(ptr);
    return SUCCESS;
}