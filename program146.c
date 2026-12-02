#include<stdio.h>

int main()
{
    char Name[] = {'M','u','m','b','a','i','\0'};

    printf("%s\n",Name);

    printf("%s\n",Name[0]);
    printf("%s\n",Name[1]);        
    printf("%s\n",Name[2]);
    printf("%s\n",Name[3]);

    return 0;
}