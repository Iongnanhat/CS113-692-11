#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  int creditSum = preCredit + credit;                  
  float score_needed = requiredGrade * creditSum;        
  float old_score = preGrade * preCredit;                
  float current_score = score_needed - old_score;            
  float gpa = current_score / credit;                
  printf("The GPA this semester should be %.2f", gpa);

  return 0;
}