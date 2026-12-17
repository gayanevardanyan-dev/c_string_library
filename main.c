#include <stdio.h>
#include <stdlib.h>
#include "string_utils.h"

int main(void)
{
    char *str1 = malloc(100);
    char *str2 = malloc(100);
    char *dest = malloc(100);
    char *temp = malloc(100);

    if (str1 == NULL || str2 == NULL || dest == NULL || temp == NULL)
    {
        printf("Memory allocation failed\n");

        free(str1);
        free(str2);
        free(dest);
        free(temp);

        return 1;
    }

    /* strlen */
    my_strcpy(str1, "Hello");
    printf("strlen: %d\n", my_strlen(str1));


    /* strcpy */
    my_strcpy(dest, str1);
    printf("strcpy: %s\n", dest);


    /* strncpy */
    my_strncpy(dest, "Programming", 4);
    dest[4] = '\0';
    printf("strncpy: %s\n", dest);


    /* strcat */
    my_strcpy(str1, "Hello ");
    my_strcat(str1, "World");
    printf("strcat: %s\n", str1);


    /* strcmp */
    printf("strcmp: %d\n",my_strcmp("abc", "abd"));


    /* strncmp */
    printf("strncmp: %d\n",my_strncmp("abcdef", "abcxyz", 3));


    /* strchr */
    printf("strchr: %s\n", my_strchr("hello", 'l'));


    /* strrchr */
    printf("strrchr: %s\n",my_strrchr("hello", 'l'));


    /* strstr */
    printf("strstr: %s\n", my_strstr("Hello world", "world"));


    /* strspn */
    printf("strspn: %d\n",my_strspn("abc123", "abc"));


    /* strcspn */
    printf("strcspn: %d\n",
           my_strcspn("abc123", "123"));


    /* strpbrk */
    printf("strpbrk: %s\n",my_strpbrk("hello", "xyzl"));


    /* strtok */
    my_strcpy(temp, "one,two,three");

    char *token = my_strtok(temp, ",");

    while (token != NULL)
    {
        printf("token: %s\n", token);
        token = my_strtok(NULL, ",");
    }


    /* count_char */
    printf("count_char: %d\n",my_count_char("banana", 'a'));


    /* strequal */
    printf("strequal: %d\n",my_strequal("test", "test"));


    /* fill_string */
    my_strcpy(temp, "abcdef");

    my_fill_string(temp, '*');

    printf("fill_string: %s\n", temp);


    /* strlastindex */
    printf("strlastindex: %d\n",my_strlastindex("banana", 'a'));


    /* strreverse */
    my_strcpy(temp, "abcdef");

    my_strreverse(temp);

    printf("strreverse: %s\n", temp);


    /* strpalindrome */
    printf("strpalindrome(level): %d\n",my_strpalindrome("level"));

    printf("strpalindrome(hello): %d\n",my_strpalindrome("hello"));


    free(str1);
    free(str2);
    free(dest);
    free(temp);

    return 0;
}
