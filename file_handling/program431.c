#include<Stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
   
    char Name[30];
    char Arr[20] = {'\0'};
    char Brr[20] = {'\0'};

    int fd = 0;
    

    printf("Please enter the file name that you want to delete\n");
    scanf("%[^'\n']s",Name); 

    fd = open(Name,O_RDONLY);

    lseek(fd,5,SEEK_SET);

    read(fd,Arr,10);

    printf("Data that gets read from the file is : %s\n",Arr);

    lseek(fd,5,SEEK_CUR);

    read(fd,Brr,10);

    printf("Data that gets read from the file is : %s\n",Brr);

    close(fd);

    return 0;
}

//SEEK_SET  Surwatipasun            0   
//SEEK_CUR  atta jithe ahe titun    1
//SEEK_END  pachun thevun           2