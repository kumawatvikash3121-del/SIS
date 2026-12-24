void addStudent()
{
    char c;
    system("cls");
    printf("Add Student Module.. \n\n");
    printf("Enter Student ID -- ");
    scanf(" %[^\n]", S.S_ID);
    printf("Enter Student Name -- ");
    scanf(" %[^\n]", S.S_NAME);
    printf("Enter Student Class -- ");
    scanf(" %[^\n]", S.S_CLAS);
    printf("Enter Student City -- ");
    scanf(" %[^\n]", S.S_CITY);
    printf("Enter Student Email -- ");
    scanf(" %[^\n]", S.S_EMAIL);
    printf("Enter Student Phone No -- ");
    scanf(" %[^\n]", S.S_PNO);
    fp = fopen(STUDINFO,"a+");
    fwrite(&S,sizeof(S),1,fp);
    printf("\n\nData Successfully Updated..\n\n");
    fclose(fp);
    printf("\nContinue With This Press 1, For Main Menu Press 2, For Exit Press 3\n");
    c = getch();
    if ( c == '1')
        addStudent();
    else if ( c == '2')
        MainModule();
    else if ( c == '3')
        exit(0);
}
