#include<Stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    char Name[30];
    char Arr[FILESIZE] = {'\0'};
    int fd = 0;
    int iRet = 0;
    
    printf("Please enter the file name that you want to delete\n");
    scanf("%[^'\n']s",Name); 

    fd = open(Name,O_RDONLY);

    printf("DAta that gets read from the file is : \n");

    while((iRet = read(fd,Arr,FILESIZE)) != 0)
    {
        iSum = iSum + iRet;
    }
    
    printf("file Size\n");

    close(fd);

    return 0;
}

