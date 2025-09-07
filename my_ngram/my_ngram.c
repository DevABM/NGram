#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if(argc < 2)
    return 0;
    int counts[256] = {0};

    for (int i =1; i < argc; i++)
    {   
        char *s = argv[i];
        for (int j =0; s[j] != '\0'; j++)
        {
            unsigned char c = s[j];
            counts[c]++;
        }
    }
    for ( int i =0; i <256; i++ )
    {
    if (counts[i] > 0)
        printf("%c:%d\n", i,counts[i]);
    }
return 0;
}
