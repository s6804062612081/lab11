#include <stdio.h>
#include <stdlib.h>

void writeRecord(char firstName[], char lastName[], int score);
void readRecord(char firstName[][64], char lastName[][64], int score[]);

struct students
{
    char firstName[64];
    char lastName[64];
    int score;
};

int stdNum=10;
char path[64]="./lab11/no2/std10.dat";

int main()
{
    int i;

    struct students student[stdNum];

    for(i=0;i<stdNum;i++)
    {
        printf("Enter First Name: ");
        scanf("%s",student[i].firstName);
        printf("Enter Last Name: ");
        scanf("%s",student[i].lastName);
        printf("Enter Score: ");
        scanf("%d",&student[i].score);
        writeRecord(student[i].firstName,student[i].lastName,student[i].score);
    }

    char studentFirstName[stdNum][64];
    char studentLastName[stdNum][64];
    int studentScore[stdNum];

    readRecord(studentFirstName,studentLastName,studentScore);

    int j=0;
    float sumScore=0;
    int lessthanTen[stdNum];

    for(i=0;i<stdNum;i++){
        sumScore+=studentScore[i];
        if(studentScore[i]<10)
        {
            lessthanTen[j]=i;
            j++;
        }
    }

    printf("Sum Score: %.2f\n",sumScore);
    printf("Avg Score: %.2f\n",sumScore/(float)stdNum);
    
    for(i=0;i<j;i++){
        printf("%s %s %d\n",studentFirstName[lessthanTen[i]],studentLastName[lessthanTen[i]],studentScore[lessthanTen[i]]);
    }

    return 0;
}

void writeRecord(char firstName[], char lastName[], int score)
{
    FILE *file = fopen(path,"a");

    fprintf(file,"%s %s %d\n",firstName,lastName,score);

    fclose(file);
}

void readRecord(char firstName[][64], char lastName[][64], int score[])
{
    FILE *file = fopen(path,"r");

    int i;
    for(i=0;i<stdNum;i++)
    {
        fscanf(file,"%s %s %d\n",firstName[i],lastName[i],&score[i]);
    }

    fclose(file);
}