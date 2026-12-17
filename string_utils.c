#include <stdlib.h>
#include "string_utils.h"

int my_strlen(const char *str)
{
    int len = 0;
    while (str[len] != '\0')
    {
        len ++;
    }
    
    return len;
}

char* my_strcpy(char *dest, const char *src)
{
    int i = 0;
    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return dest;
}

char* my_strncpy(char *dest, const char *src, int n)
{
    int i;
    for(i = 0; i < n && src[i] != '\0'; i++)
    {
        dest[i] = src[i];
    }
    while(i < n)
    {
        dest[i] = '\0';
        i++;
    }

    return dest;
}

char* my_strcat(char *dest, const char *src)
{
    int i = 0;
    int j = my_strlen(dest);

    while(src[i] != '\0')
    {
        dest[j] = src[i];
        i++;
        j++;
    }

    dest[j] = '\0';

    return dest;
}

int my_strcmp(const char *str1, const char *str2)
{
    int i = 0;

    while (str1[i] != '\0' && str2[i] != '\0')
    {
        if (str1[i] != str2[i])
            return str1[i] - str2[i];

        i++;
    }

    return str1[i] - str2[i];
}

int my_strncmp(const char *str1, const char *str2, int n)
{
    for(int i = 0; i < n; i++)
    {
        if(str1[i] != str2[i])
            return str1[i] - str2[i];

        if(str1[i] == '\0')
            return 0;
    }

    return 0;
}
char* my_strchr(const char *str, int ch)
{
    while(*str)
    {
        if(*str == (char)ch)
            return (char*)str;

        str++;
    }

    if(ch == '\0')
        return (char*)str;

    return NULL;
}
char* my_strrchr(const char *str, int ch)
{
    const char *last = NULL;

    while(*str)
    {
        if(*str == (char)ch)
            last = str;

        str++;
    }

    if(ch == '\0')
        return (char*)str;

    return (char*)last;
}
char* my_strstr(const char *haystack, const char *needle)
{
    if(*needle == '\0')
        return (char*)haystack;

    while(*haystack)
    {
        const char *h = haystack;
        const char *n = needle;

        while(*h && *n && *h == *n)
        {
            h++;
            n++;
        }

        if(*n == '\0')
            return (char*)haystack;

        haystack++;
    }

    return NULL;
}
int my_strspn(const char *str, const char *accept)
{
    int count = 0;

    while(*str)
    {
        const char *a = accept;

        while(*a && *a != *str)
            a++;

        if(*a == '\0')
            break;

        count++;
        str++;
    }

    return count;
}

int my_strcspn(const char *str, const char *reject)
{
    int count = 0;

    while (*str)
    {
        const char *r = reject;

        while (*r && *r != *str)
            r++;

        if (*r)
            break;

        count++;
        str++;
    }

    return count;
}

char *my_strpbrk(const char *str, const char *accept)
{
    while (*str)
    {
        if (my_strchr(accept, *str))
            return (char *)str;
        str++;
    }
    return NULL;
}

char *my_strtok(char *str, const char *delim)
{
    static char *next = NULL;

    if (str)
        next = str;

    if (!next)
        return NULL;

    while (*next && my_strchr(delim, *next))
        next++;

    if (*next == '\0')
    {
        next = NULL;
        return NULL;
    }

    char *token = next;

    while (*next && !my_strchr(delim, *next))
        next++;

    if (*next)
    {
        *next = '\0';
        next++;
    }
    else
        next = NULL;

    return token;
}

int my_count_char(const char *str, char ch)
{
    int cnt = 0;

    while (*str)
    {
        if (*str == ch)
            cnt++;
        str++;
    }

    return cnt;
}

int my_strequal(const char *str1, const char *str2)
{
    while (*str1 && *str2)
    {
        if (*str1 != *str2)
            return 0;

        str1++;
        str2++;
    }

    return 1;
}

void my_fill_string(char *str, char ch)
{
    while (*str)
    {
        *str = ch;
        str++;
    }
}

int my_strlastindex(const char *str, char ch)
{
    int last = -1;

    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == ch)
            last = i;

    return last;
}

void my_strreverse(char *str)
{
    int left = 0;
    int right = my_strlen(str) - 1;

    while (left < right)
    {
        char tmp = str[left];
        str[left] = str[right];
        str[right] = tmp;

        left++;
        right--;
    }
}

int my_strpalindrome(const char *str)
{
    int left = 0;
    int right = my_strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
            return 0;

        left++;
        right--;
    }

    return 1;
}
