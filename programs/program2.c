void MainModule()
{
    char c;
    system("cls");
    printf("Student Information System\n\n");
    printf("1. Add Student\n");
    printf("2. Show Student\n");
    printf("3. Search Student\n");
    printf("4. Modify Student\n");
    printf("5. Delete Student\n");
    printf("6. Recycle Bin Data\n");
    printf("7. Exit\n");
    c = getch();
    if ( c == '1'){
        addStudent();
    }
    else if ( c == '2'){
        showStudent();
    }
    else if ( c == '3'){
        searchStudent();
    }
    else if ( c == '4'){
        modifyStudent();
    }
    else if ( c == '5'){
        deleteStudent();
    }
    else if ( c == '6'){
        recycleData();
    }
    else if ( c == '7'){
        exit(0);
    }
    printf("\n\nDo you want to continue.. Press 1 else any key..\n\n");
    c = getch();
    if ( c == '1')
        MainModule();
}
