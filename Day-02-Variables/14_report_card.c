#include<stdio.h>
int main() {
    char SI = 'A';//SI FOR STUDENT INITIAL
    int RN = 101;//RN FOR ROLL NUMBER
    int E = 80;//E FOR ENGLISH
    int H = 90;//H FOR HINDI
    int P = 85;//P FOR PHYSICS
    int C = 75;//C FOR CHEMISTRY
    int M = 95;//M FOR MATHS
    float TM = (E+H+P+C+M);//TM FOR TOTAL MARKS
    float AM = (E+H+P+C+M)/5;//AM FOR AVARAGE MARKS
    
    printf("=================================\n");
    printf("          Report Card            \n");
    printf("=================================\n");
    printf("Student Initial = %c\n",SI);
    printf("Roll Number = %d\n",RN);
    printf("\n");
    printf("English = %d\n",E);
    printf("Hindi = %d\n",H);
    printf("Physics = %d\n",P);
    printf("Chemistry = %d\n",C);
    printf("Maths = %d\n",M);
    printf("\n");
    printf("Total Marks = %f\n",TM);
    printf("Avarage Marks = %f\n",AM);
    printf("=================================");
    return 0;
}