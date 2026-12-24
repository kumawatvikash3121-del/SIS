
void modifyStudent()
{
    char s_id[15],c;
    int cnt = 0;
    system("cls");
    printf("Modify Student Details \n\n");
    printf("Enter Student ID For Modify--");
    scanf("%s",&s_id);
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
}
    fp1 = fopen(TEMPINFO,"w");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        if ( strcmpi(S.S_ID, s_id) == 0){
            S1 = S;
            printf("STUD_ID -- %s\n",S.S_ID);
            printf("STUDENT_NAME -- %s\n",S.S_NAME);
            printf("STUD_CLASS -- %s\n",S.S_CLAS);
            printf("STUD_CITY -- %s\n",S.S_CITY);
            printf("STUD_EMAIL -- %s\n",S.S_EMAIL);
            printf("STUD_PHONE -- %s\n",S.S_PNO);
            printf("\n\nWhat you want to update .. \n\n");
            printf("1. Name\t 2. Class\t 3. City\t 4. Email\t 5. Phone\t 6. All Record\t 7. Skip Opeation\n");
            c = getch();
            if(c == '1'){
                printf("\nEnter Updated Name -- ");
                scanf(" %[^\n]s",&S1.S_NAME);
            }
            else if(c == '2'){
                printf("\nEnter Updated Class -- ");
                scanf(" %[^\n]s",&S1.S_CLAS);
            }
            else if(c == '3'){
                printf("\nEnter Updated City -- ");
                scanf(" %[^\n]s",&S1.S_CITY);
            }
            else if(c == '4'){
                printf("\nEnter Updated EMail -- ");
                scanf(" %[^\n]s",&S1.S_EMAIL);
            }
            else if(c == '5'){
                printf("\nEnter Updated Phone NO -- ");
                scanf(" %[^\n]s",&S1.S_PNO);
            }
            else if(c == '6'){
                printf("\nEnter Updated Name -- ");
                scanf(" %[^\n]s",&S1.S_NAME);
                printf("\nEnter Updated Class -- ");
                scanf(" %[^\n]s",&S1.S_CLAS);
                printf("\nEnter Updated City -- ");
                scanf(" %[^\n]s",&S1.S_CITY);
                printf("\nEnter Updated EMail -- ");
                scanf(" %[^\n]s",&S1.S_EMAIL);
                printf("\nEnter Updated Phone NO -- ");
                scanf(" %[^\n]s",&S1.S_PNO);
            }
            else if(c == '1'){
                fwrite(&S,sizeof(S),1,fp1);
            }
            printf("\nAre you sure you want to Modify.. Press 1 else any key..");
            c = getch();
            if ( c == '1'){
                fwrite(&S1,sizeof(S1),1,fp1);
                cnt = 1;
            }
            else{
                fwrite(&S,sizeof(S),1,fp1);
                cnt = 2;
            }
        }
        else{
            fwrite(&S,sizeof(S),1,fp1);
        }
    }
    fclose(fp1);
    fclose(fp);
    if ( cnt == 0)
        printf("\nNo Record Found..");
    else if ( cnt == 1){
        printf("\nRecord Successfully Modified..\n");
        remove(STUDINFO);
        rename(TEMPINFO,STUDINFO);
    }
    else if ( cnt == 2){
        printf("\nModify Operation Skipped\n");
        remove(TEMPINFO);
    }
    printf("\n-----------------------------------------------------------------------------------------------------------\n");

}
