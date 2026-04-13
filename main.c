#include <stdio.h>
/*

Alexander Thoms
Oct 31st 2024

*/

int main(){
    int value = 0;
    int *ptr;
    int choice;
    ptr = &value;
    char yesorno;
   /* printf("the address of pointer is: %p\n", ptr);
    ptr = &value;
    printf("the value of value is: %d\n", *ptr);
    printf("the value address is %p", ptr);*/
do{
    printf("1) Enter a New Integer Value\n");
    printf("2) Print Pointer Address\n");
    printf("3) Print Integer Address\n");
    printf("4) Print integer Value\n");
    printf("enter your choice: ");
    scanf(" %d", &choice);
    switch (choice)
    {
    case 1:
        printf("pick a value: ");
        scanf(" %d", ptr);
        break;
    case 2:
        printf("pointer address: %p\n", &ptr);
        break;
    case 3:
        printf("int address: %p\n", ptr);
        break;
    case 4:
        printf("the value of int value: %d\n", *ptr);
        break;

    default:
        break;
    }

    printf("do you want to continue?: ");
    scanf(" %c", &yesorno);
    if (yesorno == 'n')
    {
        printf("goodbye!\n");
        return 0;
    }
    

} while (yesorno == 'y');
 return 0;
}