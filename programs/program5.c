void searchStudent()
{
    char s_id[15];
    int cnt = 0;
    system("cls");
    printf("Search Student Details \n\n");
    printf("Enter Student ID For Search--");
    scanf("%s",&s_id);
    fp = fopen(STUDINFO,"r");
    if ( fp == NULL){
        printf("\n\nFile Not Found\n\n");
        fclose(fp);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    printf("%10s","STUD_ID");
    printf("%25s","STUDENT_NAME");
    printf("%15s","STUD_CLASS");
    printf("%15s","STUD_CITY");
    printf("%25s","STUD_EMAIL");
    printf("%15s\n","STUD_PHONE");
    printf("-----------------------------------------------------------------------------------------------------------\n");
    while(fread(&S, sizeof(S),1,fp)){
        if ( strcmpi(S.S_ID, s_id) == 0){
            printf("%10s",S.S_ID);
            printf("%25s",S.S_NAME);
            printf("%15s",S.S_CLAS);
            printf("%15s",S.S_CITY);
            printf("%25s",S.S_EMAIL);
            printf("%15s",S.S_PNO);
            cnt = 1;
        }
    }
    if ( cnt == 0)
        printf("\nNo Record Found..");
    printf("\n-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}
