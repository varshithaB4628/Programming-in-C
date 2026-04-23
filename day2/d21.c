#include<sydio.h>
int main(){
    char str[100];
    int i;
    printf("enter the string:");
    scanf("%s",str):
    dor(i=0:str[i]!='\0';i++)
    {ch = str[i];
    
    if(ch>='a'&&ch<='z'){
        ch = ch + 32;
    }
if(ch>='a' && ch <= 'z'){
    if(ch == 'a'|| ch == 'e'|| ch == 'i' || ch == 'o' || ch =='u')
{
    printf("%c is a vowel\n",str[i]);
}
else 
{printf("%c isa consonant\n",str[i]);
}
}
}
return 0:
}