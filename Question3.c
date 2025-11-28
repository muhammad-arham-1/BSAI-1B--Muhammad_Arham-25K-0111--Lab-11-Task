#include <stdio.h>
#include <string.h>

struct date{
	int day;
	int month;
	int year;
};

struct employeeInfo{
	int id;
	char name[30];
	char department[15];
	char designation[15];
	float salary;
	struct date joining;
	int phoneNumber;
	char email[50];
};


void salaryStatistics(struct employeeInfo employee[],int numberOfEmployees);
void AnnualAppraisal(struct employeeInfo employee[], int numberOfEmployees);
void searchEmployee(struct employeeInfo employee[],int numberOfEmployees);
void promotionEligibility(struct employeeInfo employee[], int numberOfEmployees);



int main(){
	int numberOfEmployees;
	printf("Enter Number of Employees: ");
	scanf("%d", &numberOfEmployees);
	struct employeeInfo employees[numberOfEmployees];
	int i;
	for (i=0;i<numberOfEmployees;i++) {
	    printf("Enter data for employee %d:\n", i + 1);
	    printf("Enter ID: ");
	    scanf("%d", &employees[i].id);
	    printf("Enter name: ");
	    scanf("%s", employees[i].name);
	    printf("Enter department: ");
	    scanf("%s", employees[i].department);
	    printf("Enter designation: ");
	    scanf("%s", employees[i].designation);
	    printf("Enter salary: ");
	    scanf("%f", &employees[i].salary);
	    printf("Enter joining date (dd mm yyyy): ");
	    scanf("%d %d %d",&employees[i].joining.day,&employees[i].joining.month,&employees[i].joining.year);
	    printf("Enter phone number: ");
	    scanf("%d", &employees[i].phoneNumber);
	    printf("Enter email: ");
	    scanf("%s", employees[i].email);
	    printf("--------------------------------------------\n");
	}
	
	salaryStatistics(employees, numberOfEmployees);
	AnnualAppraisal(employees, numberOfEmployees);
	searchEmployee(employees, numberOfEmployees);
	promotionEligibility(employees, numberOfEmployees);
	
	return 0;
}

void salaryStatistics(struct employeeInfo employee[],int numberOfEmployees){
	int i;
	printf("============================\nSalary Statistics\n============================\n");
	printf("---------------------------------------------------------\n");
	printf("Department: IT\n");
	printf("---------------------------------------------------------\n");
	for (i=0;i<numberOfEmployees;i++){
		if (strcmp(employee[i].department, "IT") ==0){
			printf("%f\n", employee[i].salary);		
		}
	}
	printf("---------------------------------------------------------\n");
	printf("Department: HR\n");
	printf("---------------------------------------------------------\n");
	for (i=0;i<numberOfEmployees;i++){
		if (strcmp(employee[i].department, "HR") ==0){
			printf("%f\n", employee[i].salary);		
		}
	}
	printf("---------------------------------------------------------\n");
	printf("Department: Finance\n");
	printf("---------------------------------------------------------\n");
	for (i=0;i<numberOfEmployees;i++){
		if (strcmp(employee[i].department, "Finance") ==0){
			printf("%f\n", employee[i].salary);		
		}
	}
	printf("---------------------------------------------------------\n");
	printf("Department: Marketing\n");
	printf("---------------------------------------------------------\n");
	for (i=0;i<numberOfEmployees;i++){
		if (strcmp(employee[i].department, "Marketing") ==0){
			printf("%f\n", employee[i].salary);		
		}
	}
	printf("---------------------------------------------------------\n");
	printf("Department: Operations\n");
	printf("---------------------------------------------------------\n");
	for (i=0;i<numberOfEmployees;i++){
		if (strcmp(employee[i].department, "Operations") ==0){
			printf("%f\n", employee[i].salary);		
		}
	}
}	

void AnnualAppraisal(struct employeeInfo employee[], int numberOfEmployees){

	int i;
	for (i=0;i<numberOfEmployees;i++){
		employee[i].salary += (employee[i].salary*0.1);
	}
}

void searchEmployee(struct employeeInfo employee[],int numberOfEmployees){
	
	int choice =0;
	int i;
	char employeeDepartment[15];
	char employeeDesignation[15];
	int employeeExperience;
	int choice2;
	printf("Do you want to search Employees\n1.YES\n2.NO\nYour Choice (1-2): ");
	scanf("%d", &choice);
	while (choice == 1){
		printf("1.Search by department\n2.Search by designation\n3.Search by experience\nYour Choice: ");
		scanf("%d", &choice2);
		if (choice2 == 1){
			printf("Enter department: ");
			scanf("%s", employeeDepartment);
			printf("---------------------------------------------\n\tEmployees in Department %s\n---------------------------------------------\n", employeeDepartment);
			for (i=0;i<numberOfEmployees;i++){
				if (strcmp(employee[i].department, employeeDepartment) == 0){
					printf("Id: %d \tName: %s \tdesignation: %s\tSalary: %.2f\n",employee[i].id,employee[i].name,employee[i].designation,employee[i].salary);
					
				}
			}
		}
		else if (choice2 == 2){
			printf("Enter designation: ");
			scanf("%s", employeeDesignation);
			printf("---------------------------------------------\n\tEmployees with Designation %s\n---------------------------------------------\n", employeeDesignation);
			for (i=0;i<numberOfEmployees;i++){
				if (strcmp(employee[i].designation, employeeDesignation) == 0){
					printf("Id: %d \tName: %s \tdepartment: %s\tSalary: %.2f\n",employee[i].id,employee[i].name,employee[i].department,employee[i].salary);
					
				}
			}
		}
		else if (choice2 ==3){
			printf("Enter experience in years: ");
			scanf("%d", &employeeExperience);
			for(i =0;i<numberOfEmployees;i++){
				if ((2025-(employee[i].joining.year)) == employeeExperience){
					printf("Id: %d \tName: %s \tdepartment: %s\tSalary: %.2f\n",employee[i].id,employee[i].name,employee[i].department,employee[i].salary);
				}
			}
			
		}
		else printf("Invalid choice\n");
		printf("Do you want to search Employees\n1.YES\n2.NO\nYour Choice (1-2): ");
		scanf("%d", &choice);
	}	
}

void promotionEligibility(struct employeeInfo employee[], int numberOfEmployees){
	int i;
	printf("=====================================\n\tEmployees Eligible for promotion\n=====================================\n");
	for(i =0;i<numberOfEmployees;i++){
		if ((2025-(employee[i].joining.year)) >3){
			printf("Id: %d \tName: %s \tdepartment: %s\n",employee[i].id,employee[i].name,employee[i].department);
		}
	}	
}


















