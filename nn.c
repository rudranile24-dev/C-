#include<stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
   
};

int main() {

    struct Employee emp = {101, "Rohan koul", 45000.50};
    
    
    printf("Employee id: %d\n", emp.id);
    printf("Name: %s\n", emp.name);
    printf("Salary: Rs. %.2f\n", emp.salary);
    
    
    return 0;
}