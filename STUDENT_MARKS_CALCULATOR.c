#include <stdio.h>

int main(){
 int marks[5];
 int i;
 int total = 0;
 float average;
 char grade;
 printf("enter marks of 5 subjects : \n");
 for(int i =0; i <5;i++){
    printf("subjects %d: ", i+1);
    scanf("%d", &marks[i]);
    total = total + marks[i];
 }
 printf("TOTAL MARKS : %d \n",total);
average = total/ 5.0;
printf("AVERAGE : %f \n", average);
if(average >= 90){
    grade = 'A';
}
else if ( 75<=average && average<=89){
     grade = 'B';
}
else if ( 60<=average && average <= 74){
    grade = 'C' ;

}
else if( 35<= average && average<= 59){
    grade = 'D';
}
else{
     grade = 'F';
}
printf("GRADE : %c \n", grade);

return 0;
}