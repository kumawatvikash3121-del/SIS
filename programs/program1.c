#include<stdio.h>
#include<string.h>
#include<conio.h>
#include<stdlib.h>
#define STUDINFO "STUD_INFO.txt"
#define TEMPINFO "TEMP_INFO.txt"
#define RECYCLE "REC_INFO.txt"
#define RECTEMP "REC_TEMP.txt"

struct SIS
{
    char S_ID[10];
    char S_NAME[25];
    char S_CLAS[15];
    char S_CITY[15];
    char S_EMAIL[25];
    char S_PNO[15];
}S,S1;
FILE *fp, *fp1;
void addStudent();
void showStudent();
void searchStudent();
void modifyStudent();
void deleteStudent();
void recycleData();
void MainModule();
void main()
{
    MainModule();
}
