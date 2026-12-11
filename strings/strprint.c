#include<stdio.h>
int main()
{
    char c_arr[5]={'h','e','l','l','o'};
    char str1[5]={'h','e','l','l','o','\0'};
    char str2[]={'h','e','l','l','o','\0'}; 
  //  char str3[]={"h","e","l","l","o","\0"}; 
    char str4[]={"h" "e" "l" "l" "o" "\0"}; 
    char str5[6]={"hello"};
    char str6[6]="hello";
    char *str8="hello";
    printf("%s\n",c_arr);
    printf("%s\n",str1);
    printf("%s\n",str2);
  //  printf("%s\n",str3);
    printf("%s\n",str4);
    printf("%s\n",str5);
    printf("%s\n",str6);
    printf("%s\n",str8);
    printf("%zu\n",sizeof(c_arr));
     printf("%zu\n",sizeof(str1));
      printf("%zu\n",sizeof(str8));

}
