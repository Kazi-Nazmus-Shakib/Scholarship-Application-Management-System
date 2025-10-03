#include<stdio.h>
#include<stdlib.h>
struct student{
    int id;
    char name[50];
    float CGPA;
    char department[50];
    char scholarship[30];
};
struct student students[100];
int count=0;
void Welcome_Message() {
    printf("\n");
    printf("----------------------------------------------------\n");
    printf("|                                                  |\n");
    printf("|    SCHOLARSHIP APPLICATION MANAGEMENT SYSTEM     |\n");
    printf("|                                                  |\n");
    printf("----------------------------------------------------\n");
    printf("|                                                  |\n");
    printf("|  Welcome to the Scholarship Application System!  |\n");
    printf("|                                                  |\n");
    printf("|         Developed by: Kazi Nazmus Shakib         |\n");
    printf("|         Department  : CSE                        |\n");
    printf("|         Student ID  : 2025-2-60-063              |\n");
    printf("|         Semester    : Summer 2025                |\n");
    printf("|                                                  |\n");
    printf("| This system allows you to:                       |\n");
    printf("|  1. Register New Application                     |\n");
    printf("|  2. Display All Applications                     |\n");
    printf("|  3. Search Application by ID                     |\n");
    printf("|  4. Update Application Info                      |\n");
    printf("|  5. Delete Application                           |\n");
    printf("|  6. Exit                                         |\n");
    printf("|                                                  |\n");
    printf("----------------------------------------------------\n");
    printf("\n");
    printf("           Press any key to start the system...\n");
    while(getchar() != '\n');
}
void Register_Application(){
    printf("\n------- Register New Application ------\n");
    printf("Enter Student ID:");
    scanf("%d", &students[count].id);
    printf("Enter Student Name:");
    scanf(" %[^\n]", students[count].name);
    printf("Enter CGPA:");
    scanf("%f", &students[count].CGPA);
    printf("Enter Department:");
    scanf(" %[^\n]", students[count].department);
    printf("Enter Scholarship Type:");
    scanf(" %[^\n]", students[count].scholarship);
    printf("\n Application registered sucessfully!\n");
    count++;    
}
void Display_Application(){
     printf("                  ------- All Registered Applications ------\n");
     if(count == 0){
        printf("\nNo applications to display.\n");
        return;
    }
    for(int i=0 ; i<count; i++){
        printf("\nApplication %d :\n", i+1);
        printf("Student ID       : %d\n", students[i].id);
        printf("Name             : %s\n", students[i].name);
        printf("CGPA             : %.2f\n", students[i].CGPA);
        printf("Department       : %s\n", students[i].department);
        printf("Scholarship Type : %s\n", students[i].scholarship);
    }
}
void Search_Application(){
    int searchID, found = 0;
     printf("\n--- Search Application By ID ------\n"); 
    printf("Enter the student ID to search: ");
    scanf("%d", &searchID);
    for(int i=0; i<count; i++){
        if(students[i].id == searchID){
            printf("\nStudent Found! :\n");
            printf("Student ID       : %d\n", students[i].id);
            printf("Name             : %s\n", students[i].name);
            printf("CGPA             : %.2f\n", students[i].CGPA);
            printf("Department       : %s\n", students[i].department);
            printf("Scholarship Type : %s\n", students[i].scholarship);
            found = 1;
            break;
        }
    }
    if( ! found){
        printf("\nNo application found with student ID %d.\n", searchID);
    }
}
void Update_Application()
 {  
    int updateID;
    int found = 0;
    printf("\n--- Update Application Information ------\n"); 
    printf("Enter the student ID to update: ");
    scanf("%d",&updateID);

    for(int i=0; i<count; i++){
       if(students[i].id == updateID){
        printf("\nStudent Found! :\n");
        printf("Current CGPA      : %.2f\n", students[i].CGPA);
        printf("Current Scholarship Type : %s\n", students[i].scholarship);
        printf("\nEnter new CGPA: ");
        scanf("%f" , &students[i].CGPA);
        printf("Enter new Scholarship Type:");
        scanf(" %[^\n]", students[i].scholarship);
        printf("\nApplication updated sucessfully!\n");
        found = 1;
        break;
    }
    }
     if ( !found){
            printf("\nNo application found with student ID %d.\n", updateID);
     }  
 }
 void Delete_Application()
 {  
    int deleteID;
    int found = 0;
    printf("\n--- Delete Application Information ------\n"); 
    printf("Enter the student ID to delete: ");
    scanf("%d",&deleteID);
    for(int i=0; i<count; i++){
       if(students[i].id == deleteID){
          for (int j=i; j < count - 1 ; j++){
              students[j]= students[j+1];
          }
          count--;
        printf("\nApplication of student ID %d has been deleted sucessfully!\n", deleteID);
        found = 1;
        break;
       }
    }
     if ( !found){
    printf("\nNo application found with student ID %d.\n", deleteID);
     }  
 }
 void Exit_Program(){
    printf("\nThank you for using the scholarship Application Management System!\n");
    printf("Goodbye!\n");
    exit(0);
 }
 void Menu(){
    int choice;
    while(1){
         printf("\n================ Scholarship Application Menu ================\n");
         printf("1. Register New Application\n");
         printf("2. Display All Applications\n");
         printf("3. Search Application by ID\n");
         printf("4. Update Application Info\n");
         printf("5. Delete Application\n");
         printf("6. Exit\n");
         printf("===============================================================\n");
         printf("Enter your choice (1-6): ");
         scanf("%d", &choice);
        switch(choice){
            case 1: Register_Application(); break;
            case 2: Display_Application(); break;
            case 3: Search_Application(); break;
            case 4: Update_Application(); break;
            case 5: Delete_Application(); break;
            case 6: Exit_Program(); break;
            default: printf("\nInvalid choice! Please enter 1-6.\n");
        }
    }
 }
 int main(){
    Welcome_Message();
    Menu();
    return 0;
 }
