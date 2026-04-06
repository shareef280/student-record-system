#include<stdio.h>
void add_student(int arr_roll[],int arr_marks[]);
void display(int arr_roll[],int arr_marks[]);
void search_student(int arr_roll[],int arr_marks[]);
void average_marks(int arr_marks[]);
void highest_lowest(int arr_marks[]);
void grades(int arr_roll[],int arr_marks[]);
int count = 0;
int main(){
   printf("\n--------------- WELCOME TO STUDENT RECORD BOOK --------------\n\n");
  //  printf("1.Add student\n2.Display Student\n3.Search Student\n4.Average Marks\n5.Highest And Lowest Marks\n6.Grades Report\n7.Exit\n");
   int choice,size=50;
   static int arr_roll[50],arr_marks[50];
   do{
    printf("1.Add student\n2.Display Student\n3.Search Student\n4.Average Marks\n5.Highest And Lowest Marks\n6.Grades Report\n7.Exit\n");
    printf("Enter Your Choice:");
    scanf("%d",&choice);
   
    switch(choice){
        case 1:
        add_student(arr_roll,arr_marks);
            break;
        case 2:
          display(arr_roll,arr_marks);
           break;
        case 3:
         search_student(arr_roll,arr_marks);
           break;
        case 4:
         average_marks(arr_marks);
           break;
        case 5:
        highest_lowest(arr_marks);
             break;
        case 6:
             grades(arr_roll,arr_marks);
             break;
         case 7:
            printf("\n\nThank you For Using Student record Book \n ");
            printf("...Exiting the program...\n\n\n");
            return 0;
            break;
         
        default:
           printf("Invalid Choice \n");
           break;    
            
    }
   }while(1);
   }
     



void add_student(int arr_roll[],int arr_marks[]){
   printf("\n------------- ADD NEW STUDENTS -------------\n\n");
   
   int n = count;
   
   printf("ENTER STUDENT ROLL NUMBER :");
   
   
   scanf("%d",&arr_roll[n]);
   
   printf("ENTER STUDENT MARKS       :");
   
    
   scanf("%d",&arr_marks[n]);
   if(arr_marks[n] < 0 || arr_marks[n] > 100){
    printf("Invalid marks! Enter between 0-100\n");
    return;
   }
    

   
   
   printf("Roll number  marks\n");
   for(int i=0;i<=n;i++){
      printf("   %d          %d \n",arr_roll[i],arr_marks[i]);
   }
   printf("\n------------STUDENT ADDED SUCCESSFULLY!---------------\n");
   
   char choice; count++;
   getchar();
   printf("\nPress ENTER to continue...");
   scanf("%c",&choice);

}

void display(int arr_roll[],int arr_marks[]){
   printf("\n------------STUDENT LIST-----------\n");
   getchar();
   int i=0;
   printf("\nROLL NUMBER   MARKS\n");
   while(i < count){
    printf("   %d          %d\n", arr_roll[i], arr_marks[i]);
    i++;
    }
   char choice;
   
   printf("Press ENTER to continue...");
   scanf("%c",&choice);
   

}


void search_student(int arr_roll[],int arr_marks[]){
   printf("\n-------------SEARCH STUDENT-----------\n\n");
   int roll_number,i=0,flag=0;
   printf("ENTER STUDENT ROLL NUMBER:");
   scanf("%d",&roll_number);
   while(i < count){
      if(arr_roll[i]==roll_number){
         flag=1;
         break;
      }
      i++;
   }
   if(flag){
      printf("\nSTUDENT FOUND \nRule number : %d\nmarks : %d\n",roll_number,arr_marks[i]);
   }else{
      printf("\nSTUDENT NOT FOUND \n");   
   }
   char choice;
   getchar();
   printf("\nPress ENTER to continue...");
   scanf("%c",&choice);
   
}

void average_marks(int arr_marks[])
{
   printf("\n-------------AVERAGE MARKS-----------\n\n");
   int sum=0,i=0;
  while(i < count){
      sum=sum+arr_marks[i];
      i++;

   }if(i == 0){
    printf("No data available\n");
    return;
}
   float avg=(float)sum/(i);
   printf("SUM= %d\nAVERAGE= %g",sum,avg);
   char choice;
   getchar();
   printf("\n\nPress ENTER to continue...");
   scanf("%c",&choice);
}


void highest_lowest(int arr_marks[]){
   printf("\n--------MARKS ANALYSIS---------\n");
   if(count == 0){
    printf("No data available\n");
    return;
}
   int highest=arr_marks[0];
   int i=1,lowest=arr_marks[0];
   while(i < count){
       
      if(arr_marks[i] > highest)
          highest = arr_marks[i];

     if(arr_marks[i] < lowest)
         lowest = arr_marks[i];
         

      i++;
   }printf("HIGHEST MARKS=%d \nLOWEST MARKS = %d\n",highest,lowest);
   
   
   char choice;
   getchar();
   printf("\nPress ENTER to continue...");
   scanf("%c",&choice);

}

void grades(int arr_roll[],int arr_marks[]){
   printf("-------GRADE REPORT----------\n");
   int i=0;
   printf("Roll Number   Marks    Grades\n");
   while(i < count){

           if(arr_marks[i]>=90){
            printf("     %d        %d       A+  \n",arr_roll[i],arr_marks[i]);
                  i++;
           }
           else if(arr_marks[i]>=80 && arr_marks[i]<90){
            printf("     %d        %d       A  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else if(arr_marks[i]>=70 && arr_marks[i]<80){
            printf("     %d        %d       B+  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else if(arr_marks[i]>=60 && arr_marks[i]<70){
            printf("     %d        %d       B  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else if(arr_marks[i]>=50 && arr_marks[i]<60){
            printf("     %d        %d       C  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else if(arr_marks[i]>=40 && arr_marks[i]<50){
            printf("     %d        %d       D  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else if(arr_marks[i]>=35 && arr_marks[i]<40){
            printf("     %d        %d       PASS  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
           else
           {
            printf("     %d        %d       FAIL  \n",arr_roll[i],arr_marks[i]);
              i++;
           }
         
      }  
   char choice;
   getchar();
   printf("\nPress ENTER to continue...");
   scanf("%c",&choice);
   }



