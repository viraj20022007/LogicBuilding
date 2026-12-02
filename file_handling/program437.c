#include<Stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    char Name[30];
    char Arr[10] = {'\0'};
    int fd = 0;
    int iRet = 0;
    
    printf("Please enter the file name that you want to delete\n");
    scanf("%[^'\n']s",Name); 

    fd = open(Name,O_RDONLY);

    iRet = read(fd,Arr,10);
    write(1,Arr,iRet);

    iRet = read(fd,Arr,10);
    write(1,Arr,iRet);
    
    iRet = read(fd,Arr,10);
    write(1,Arr,iRet);

    iRet = read(fd,Arr,10);
    write(1,Arr,iRet);
    close(fd);
    


    return 0;
}

