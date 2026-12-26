#include "inverted_search.h"

int main(int argc,char *argv[]){
    mainnode_t *arr[27];
    for(int i=0;i<27;i++){
        arr[i]=NULL;
    }
    sll_t *head=NULL;
    sll_t *back_uphead=NULL;
    int c=evaluation(&head,argv,argc);
    int ch;
    int flagc=0;
    int flagu=0;
    do
    {
        printf("---INVERTED SEARCH---\n");
        printf("1. Create Data Base\n");
        printf("2. Display Data Base\n");
        printf("3. Search Data Base\n");
        printf("4. Update Data Base\n");
        printf("5. Save Data Base\n");
        printf("6. Exit\n");
        
        printf("Enter your choice = ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1: 
                if(flagc==0){
                    if(create_database(arr,head)){
                        flagc=1;
                        printf("Database created successfully\n");
                    }else{
                        printf("Database created Failed\n");
                    }
                }
                else{
                    printf("won't call create data base 2 times\n");
                }
            
            break;
            case 2:display_database(arr);

            break;
            case 3:
                
                if(Search_database(arr)){
                    printf("Search data base successfully complited\n");
                }
                else{
                    printf("Search data base Failed\n");
                }
            break;
            case 4:
            if(flagc==0){
                if(flagu==0){
                    if(Update_databse(arr,head,back_uphead)){
                        flagu=1;
                        printf("Database updated successfully!\n");
                    }else{
                        printf("Database updated Failed!\n");
                    }
                }else{
                    printf("won't call update data base 2 times\n");
                }
            }
            else{
                printf("won't call update after create!\n");
            }
            
                    
            break;
            case 5:
                if(save_database(arr)==SUCCESS){
                    printf("save data base successfully\n");
                }
                else{
                    printf("Save data base Failed\n");
                }


            break;
            case 6:
                printf("EXIT Successfully");
            break;

        }

        /* code */
    } while (ch!=6);
    return 0;
}