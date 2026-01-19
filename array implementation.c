#include<stdio.h>
#define MAX 50
int arr[MAX],num,pos,loop;

int insert()
{   int n;
    printf("Enter the number to be inserted\n");
    scanf("%d",&n);
    printf("Enter the position\n");
    scanf("%d",&pos);
    if(pos<1||pos>50)
    {
        printf("Invalid position\n");
        return 0;
    }
    for(int i=num;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=n;
    num++;
    return 0;
}

int display()
{
    for(loop=0;loop<num;loop++)
    {
        printf("%d ",arr[loop]);
    }
    return 0;
}

int del()
{
    int dpos;
    printf("Enter the position of the number to be deleted\n");
    scanf("%d",&dpos);
    if(pos<1||pos>50)
    {
        printf("Invalid position\n");
        return 0;
    }
    for(int i=dpos-1;i<num-1;i++)
    {
        arr[i]=arr[i+1];
    }
    num--;
    return 0;
}

int search()
{
    int key;
    printf("Enter the element to be searched\n");
    scanf("%d",&key);
    for(int i=0;i<num;i++)
    {
        if(arr[i]==key)
        {
            printf("The element is found at %d position\n",i+1);
            return 0;
        }
    }
    printf("The search element is not found\n");
    return 0;
}

int main()
{
    printf("Enter the number of elements to be used\n");
    scanf("%d",&num);
    printf("Enter the elements\n");
    for(loop=0;loop<num;loop++)
    {
        scanf("%d",&arr[loop]);
    }
    insert();
    del();
    search();
    display();
    return 0;
}
