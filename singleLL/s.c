#include <stdio.h>
#include <stdlib.h>

struct students
{
    char name[10];
    int age;
};
struct abc
{
    int a, b;
};
struct count
{
    int p;
    char s;
    struct count *ptr;
};

void print(struct students *ptr)
{
    printf("%s %d\n\t", ptr->name, ptr->age);
}
void array(struct abc arr[], int l)
{
    for (int i = 0; i < l; i++)
    {
        printf("%d %d\n\t", arr[i].a, arr[i].b);
    }
}

int main()
{
    struct students std = {"Naman", 21};
    printf("Enter the size of an array ");
    int s1;
    scanf("%d", &s1);
    struct abc ar[s1];
    printf("Enter elements of an array");
    for (int i = 0; i < s1; i++)
    {
        scanf("%d", &ar[i].a);
    }
    printf("Enter elements of an array");
    for (int i = 0; i < s1; i++)
    {
        scanf("%d", &ar[i].b);
    }
    array(ar, s1);

    printf("%s %d\n\t", std.name, std.age);
    print(&std);

    struct count cnt;
    struct count cnt1;
    cnt.p = 55;
    cnt.s = 'N';
    cnt.ptr = NULL;
    cnt1.p = 24;
    cnt1.s = 'A';
    cnt1.ptr = &cnt;
    printf("%d%c%d", cnt1.ptr->p, cnt1.ptr->s,cnt.p);

    return 0;
}