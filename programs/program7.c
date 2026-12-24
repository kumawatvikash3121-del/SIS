void deleteStudent()
{
    char s_id[15],c;
    FILE *fp2;
    int cnt = 0;
    system("cls");
    printf("1. Delete All Data..\n");
    printf("2. Delete Individual Data..\n");
    c = getch();
    if (c == '1'){
            printf("\n\nAre You Sure About Delete All Data..? Press 1 for Yes , else any key -- ");
            c = getch();
            if ( c == '1'){
                remove(STUDINFO);
                printf("\n\nAll Record Successfully Deleted..\n\n");
            }
            else{

            }

    }
    else if ( c == '2'){
        printf("\n\nDelete Student Details \n\n");
        printf("Enter Student ID For Delete --");
        scanf("%s",&s_id);
        fp = fopen(STUDINFO,"r");
        if ( fp == NULL){
            printf("\n\nFile Not Found\n\n");
            fclose(fp);
        }
        fp1 = fopen(TEMPINFO,"w");
        fp2 = fopen(RECYCLE,"a+");
        printf("-----------------------------------------------------------------------------------------------------------\n");
        while(fread(&S, sizeof(S),1,fp)){
            if ( strcmpi(S.S_ID, s_id) == 0){
                printf("STUD_ID -- %s\n",S.S_ID);
                printf("STUDENT_NAME -- %s\n",S.S_NAME);
                printf("STUD_CLASS -- %s\n",S.S_CLAS);
                printf("STUD_CITY -- %s\n",S.S_CITY);
                printf("STUD_EMAIL -- %s\n",S.S_EMAIL);
                printf("STUD_PHONE -- %s\n",S.S_PNO);
                printf("\n\nWhat you want  .. \n\n");
                printf("1. Delete Temporary\n");
                printf("2. Delete Permanent\n");
                printf("3. Skip Operation\n");
                c = getch();
                if(c == '1'){
                    printf("\nAre you sure you want to delete. Press 1 else any key..");
                    c = getch();
                    if ( c == '1'){
                        fwrite(&S,sizeof(S),1,fp2);
                        cnt = 1;
                    }
                    else{
                        cnt = 2;
                    }
                }
                else if(c == '2'){


                }
                else if(c == '3'){
                        cnt=2;

                }
            }
            else{
                fwrite(&S,sizeof(S),1,fp1);
            }
        }
        fclose(fp2);
        fclose(fp1);
        fclose(fp);
        if ( cnt == 0)
            printf("\nNo Record Found..");
        else if ( cnt == 1){
            printf("\nRecord Successfully Delete..\n");
            remove(STUDINFO);
            rename(TEMPINFO,STUDINFO);
        }
        else if ( cnt == 2){
            printf("\nDelete Operation Skipped\n");
            remove(TEMPINFO);
        }
        printf("\n-----------------------------------------------------------------------------------------------------------\n");
    }

}
