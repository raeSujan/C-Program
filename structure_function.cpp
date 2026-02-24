#include<stdio.h>

	int num;
	int i, j;
	
	struct emp{
		int id;
		char name[55];
		int salary;
	};	
	
void func(struct emp){
		
	int main(){
		
		struct emp e;
		
		printf("Enter how many employee you want to input: ");
		scanf("%d", &num);
		
		int e[num];
		
		for ( i=0; i<num; i++){
			printf("Enter id of employee %d:", i+1);
			scanf("%d", &e[i].id);
			fflush(stdin);
			
			printf("Enter name of employee %d:", i+1);
			gets(e[i].name);
			fflush(stdin);
			
			printf("Enter salary of employee %d:", i+1);
			scanf("%d", &e[i].salary);
			fflush(stdin);
		}
	return 0;
	}

}

void func(struct *temp){
	
	struct emp e;
	
	for ( i=0; i<num; i++){
		for ( j=0; j<i+1; j++){
			if ( e[i].salary < e[j].salary){
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
		}
	}
}


