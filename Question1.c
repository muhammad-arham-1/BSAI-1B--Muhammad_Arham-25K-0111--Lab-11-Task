#include <stdio.h>
#include <string.h>

struct students{
	char name[50];
	int rollNumber;
	float subjectMarks[3];
};


void findStudents(struct students studentInfo[],int numberOfStudents,char grade[][3], float percentage[]);
void searchStudents(struct students studentInfo[],int numberOfStudents);
void sortingStudents(struct students studentInfo[], int numberOfStudents, float percentage[]);



int main(){
	int numberOfStudents;
	printf("Enter number of students: ");
	scanf("%d", &numberOfStudents);
	struct students studentInfo[numberOfStudents];
	int i,j;
	float marks;
	for (i=0;i<numberOfStudents;i++){
		printf("Enter Name: ");
		scanf("%s", studentInfo[i].name);
		printf("Enter RollNumber: ");
		scanf("%d", &studentInfo[i].rollNumber);
		for (j=0;j<3;j++){
			printf("Enter marks of subject %d: ", j+1);
			scanf("%f", &marks);
			while (marks<0 || marks>100){
				printf("Enter marks of subject %d: ", j+1);
				scanf("%f", &marks);
			}
			studentInfo[i].subjectMarks[j] = marks;
		}
	}
	float total =0;
	float percentage[numberOfStudents];
	for (i=0;i<numberOfStudents;i++){
		for (j=0;j<3;j++){
			total += studentInfo[i].subjectMarks[j];
		}
		percentage[i] = total/3;
		total =0;
	}

	char grades[numberOfStudents][3];
	for (i=0;i<numberOfStudents;i++){
		if (percentage[i] >=90 && percentage[i] <=100){
			strcpy(grades[i], "A+");
		}
		else if(percentage[i] >=80){
			strcpy(grades[i], "A");
		}
		else if(percentage[i] >=70){
			strcpy(grades[i], "B+");
		}
		else if(percentage[i] >=60){
			strcpy(grades[i], "B");
		}
		else if(percentage[i] >=50){
			strcpy(grades[i], "C");
		}
		else {
			strcpy(grades[i], "F");
		}
	}
	
	findStudents(studentInfo, numberOfStudents,grades,percentage);
	searchStudents(studentInfo,numberOfStudents);
	
	printf("============================\nStudent Rank\n============================\n");
	sortingStudents(studentInfo,numberOfStudents,percentage);
	for (i=0;i<numberOfStudents;i++){
		printf("Rank %d: \n", i+1);
		printf("Name: %s\n", studentInfo[i].name);
		printf("Roll Number: %d\n", studentInfo[i].rollNumber);
		printf("------------------------------------------------\n");
	}
	for(i=0;i<numberOfStudents;i++){
		total += percentage[i];
	}
	printf("Average of class is %.2f", total/numberOfStudents );
	return 0;
}

void findStudents(struct students studentInfo[],int numberOfStudents,char grade[][3], float percentage[]){
	char searchGrade[3];
	int choice =0;
	int i;
	printf("1.Find students by their grade\n2.Stop Find\nYour Choice: ");
	scanf("%d", &choice);
	while (choice !=2){
		printf("Enter grade to find students: ");
		scanf("%s", searchGrade);
		
		printf("===========================\nStduents with grade %s\n===========================\n",searchGrade);
		for (i=0;i<numberOfStudents;i++){
			if (strcmp(grade[i], searchGrade) == 0){
				printf("Name: %s\n", studentInfo[i].name);
				printf("Roll Number: %d\n", studentInfo[i].rollNumber);
				printf("Percentage: %.2f\n", percentage[i]);
				printf("------------------------------------------------\n");
					
			}
		}
		printf("1.Find students by their grade\n2.Stop Find\nYour Choice: ");
		scanf("%d", &choice);
			
	}

}

void searchStudents(struct students studentInfo[],int numberOfStudents){
	int choice =0, rollNumber;
	int found;
	char name[50];
	int i;
	printf("1. Search by roll number\n2. Search by Name\n3. Stop Search\nYour Choice: ");
	scanf("%d", &choice);
	while (choice != 3){
		found =0;
		if (choice == 1){
			printf("Enter Roll Number: ");
			scanf("%d", &rollNumber);
			for (i = 0;i<numberOfStudents;i++){
				if (rollNumber == studentInfo[i].rollNumber){
					found =1;
					break;
				}	
			}
			if (found) printf("Student roll number found at index %d\n", i);
			else printf("Student roll number not found\n");
		}
		else{
			printf("Enter Name: ");
			scanf("%s", name);
			for (i = 0;i<numberOfStudents;i++){
				if (strcmp(studentInfo[i].name, name) == 0){
					found =1;
					break;
				}	
			}
			if (found) printf("Student Name found at index %d\n", i);
			else printf("Student Name not found\n");
		}
		printf("1. Search by roll number\n2. Search by Name\n3. Stop Search\nYour Choice: ");
		scanf("%d", &choice);
	}
	
}
	

void sortingStudents(struct students studentInfo[], int numberOfStudents, float percentage[]){
	int i,j;
	float temp;
	struct students temp2;
	for (i=0;i<numberOfStudents;i++){
		for (j=0;j<numberOfStudents-i-1;j++){
			if (percentage[j] <percentage[j+1]){
				temp = percentage[j];
				percentage[j] = percentage[j+1];
				percentage[j+1] = temp;
				temp2 = studentInfo[i];
				studentInfo[j] = studentInfo[j+1];
				studentInfo[j] =temp2;
			}
		}
	}
}





