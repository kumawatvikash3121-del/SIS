void showStudent()
{
    system("cls");
    printf("Show Student Details \n\n");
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
        printf("%10s",S.S_ID);
        printf("%25s",S.S_NAME);
        printf("%15s",S.S_CLAS);
        printf("%15s",S.S_CITY);
        printf("%25s",S.S_EMAIL);
        printf("%15s\n",S.S_PNO);
    }
    printf("-----------------------------------------------------------------------------------------------------------\n");
    fclose(fp);
}
