#include <stdio.h>
#include <ctype.h>

void password_requirements_checker_fn(char a[]); // Check if it's has at least one uppercase letter and one digit
void password_requirements_checker_fn(char a[]){
    
    int i;

    if (!isalpha(a)){

        printf("Must include one character");
        
    }

    if(!isupper(a)){
        printf("Must include one uppercase");
    }

     if(!islower(a)){
        printf("Must include one lowerrcase");
    }
   

    if(!isdigit(a)){

        printf("Please also include atleast one digit. Don't lose hope bro. Btw, having a weak password is better than having no password")
    }

    if(!isspace(a)){
        printf("You can use a space for free. Stop being lazy. Use your mind idiot");
    }

    if(isalpha(a) && isupper(a) && isdigit(a)){
        printf("Congratulations! You have successfully created a strong password\n You  IQ : 80+")
    }
}

int main(){
     
    printf("Try to create a strong password. .\nPassword: ");

    char storepassword[];

    scanf("%20s", &storepassword);

    password_requirements_checker(storepassword);






    return 0;
}