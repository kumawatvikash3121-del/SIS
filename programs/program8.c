void recycleData()
{
    int cnt = 0,indcnt = 0;
    char c;
    FILE *fp2;
    char sid[15];
    system("cls");
    printf("Show Recycle Bin Details \n\n");
    fp = fopen(RECYCLE,"r");
    if ( fp == NULL){
        printf("\nNo Record Found\n\n");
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
    printf("\nWhat you want to recover .... \n");
    printf("1. All Records\n");
    printf("2. Individual Records\n");
    printf("3. Empty Recycle Bin\n");
    printf("4. Skip Operation\n");
    c = getch();
    if (c == '1'){
        printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
        c = getch();
        if ( c == '1'){
            fp = fopen(STUDINFO,"a+");
            fp1 = fopen(RECYCLE,"r");
            while(fread(&S,sizeof(S),1,fp1)){
                fwrite(&S,sizeof(S),1,fp);
            }
            cnt = 1;
            fclose(fp1);
            fclose(fp);
            remove(RECYCLE);
        }
        else{
            cnt = 2;
        }
    }
    else if (c == '2'){
        printf("Enter Record ID for recover -- ");
        scanf("%s",&sid);
        fp = fopen(RECYCLE,"r");
        fp2 = fopen(RECTEMP,"w");
        while(fread(&S,sizeof(S),1,fp)){
            if(strcmpi(S.S_ID,sid) == 0){
                printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
                c = getch();
                if ( c == '1'){
                    fp1 = fopen(STUDINFO,"a+");
                    fwrite(&S,sizeof(S),1,fp1);
                    indcnt = 1;
                    fclose(fp1);
                }
                else{
                    fwrite(&S,sizeof(S),1,fp2);
                    cnt = 2;
                }
            }
            else{
                fwrite(&S,sizeof(S),1,fp2);
            }
        }
        fclose(fp2);
        fclose(fp);
    }
    else if (c == '3'){
        printf("\nAre you sure you want to recover.. Press 1 else any key.. ");
        c = getch();
        if ( c == '1'){
            remove(RECYCLE);
            printf("\n\nAll Record Successfully Removed..\n\n");
        }
    }
    else if (c == '4'){
        cnt = 2;
    }
    if ( cnt == 1){
        printf("\n\nRecord Successfully Recovered\n\n");

    }
    else if(cnt  == 2){
        printf("\n\nRecover Operation Skipped..\n\n");
    }
    else if (indcnt == 1){
        printf("\n\nRecord Successfully Recovered\n\n");
        remove(RECYCLE);
        rename(RECTEMP,RECYCLE);
    }
}
