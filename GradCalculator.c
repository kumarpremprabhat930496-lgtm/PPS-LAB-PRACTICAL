#include <stdio.h>
int main()
{
 float marks, total, percentage;
 printf("Enter obtained marks: ");
 scanf("%f", &marks);
 printf("Enter total marks: ");
 scanf("%f", &total);
 percentage = (marks / total) * 100;
 printf("Percentage = %.2f\\n", percentage);
 if (percentage >= 91)
 printf("Grade A");
 else if (percentage >= 81)
 printf("Grade B");
 else if (percentage >= 71)
 printf("Grade C");
 else if (percentage >= 61)
 printf("Grade D");
 else
 printf("Grade E");
 return 0;
}