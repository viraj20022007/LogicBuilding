#include<Stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
   
    char Name[30];
    char Arr[20] = {'\0'};

    int fd = 0;
    

    printf("Please enter the file name that you want to delete\n");
    scanf("%[^'\n']s",Name); 

    fd = open(Name,O_RDONLY);

    lseek(fd,-10,SEEK_END);

    read(fd,Arr,5);

    printf("Data that gets read from the file is : %s\n",Arr);

    close(fd);

    return 0;
}

