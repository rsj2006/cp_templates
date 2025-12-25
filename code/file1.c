#include <stdio.h>

#include <stdlib.h>

// #pragma pack (1)

struct node

{

    int x;

    struct node *ptr;
};

int main()

{

    printf("enter no of entries for list 1\n");
    int n;
    scanf("%d", &n);
    printf("enter no of entries for list 2\n");
    int n1;
    scanf("%d", &n1);
    printf("enter enteries of 1st\n");

    struct node *head, *p;
    int a;
    scanf("%d", &a);
    p = (struct node *)malloc(sizeof(struct node));
    p->x = a;
    head = p;
    p->ptr = NULL;
    

    for (int i = 1; i < n; i++)
    {
        int a1;
        scanf("%d", &a1);
        struct node *q;
        q = (struct node *)malloc(sizeof(struct node));
        q->x = a1;
        p->ptr = q;
        q->ptr = NULL;
        p = q;
    }
    printf("enter enteries of 2nd\n");

    struct node *head1, *p1;
    int a2;
    scanf("%d", &a2);
    p1 = (struct node *)malloc(sizeof(struct node));
    p1->x = a2;
    head1 = p1;
    p1->ptr = NULL;

    for (int i = 1; i < n1; i++)
    {
        int a1;
        scanf("%d", &a1);
        struct node *q;
        q = (struct node *)malloc(sizeof(struct node));
        q->x = a1;
        p1->ptr = q;
        q->ptr = NULL;
        p1 = q;
    }

    struct node *ap1;

    struct node *head3 = (struct node *)malloc(sizeof(struct node));

    ap1 = (struct node *)malloc(sizeof(struct node));
    if(n==0)head=NULL;if(n1==0)head1=NULL;int t=0;
    

        while (head != NULL || head1 != NULL)
        {
            if (head != NULL && head1 != NULL)
            {
                if (t==0)
                {t=1;
                    if ((head->x) <= (head1->x))
                    {
                        ap1->x = head->x;
                        ap1->ptr = NULL;
                        head3 = ap1;
                        head = head->ptr;
                    }
                    else
                    {
                        ap1->x = head1->x;
                        ap1->ptr = NULL;
                        head3 = ap1;
                        head1 = head1->ptr;
                    }
                }
                else
                {
                    if((head->x) <= (head1->x))
                    {struct node* ap2 = (struct node *)malloc(sizeof(struct node));
                        ap2->x = head->x;
                        ap2->ptr = NULL ;

                            head = head->ptr;
                        ap1->ptr = ap2;
                        ap1 = ap2;
                    }
                    else
                    {struct node*ap2 = (struct node *)malloc(sizeof(struct node));
                    
                        ap2->x = head1->x;
                        ap2->ptr = NULL;
                        ap1->ptr = ap2;
                        ap1 = ap2;

                        head1 = head1->ptr;
                    }
                }
            }
            else if (head1 == NULL)
            {struct node* ap2 = (struct node *)malloc(sizeof(struct node));
                ap2->x = head->x;
                ap2->ptr = NULL ;

                    head = head->ptr;
                ap1->ptr = ap2;
                ap1 = ap2;
            }
            else
            {struct node* ap2 = (struct node *)malloc(sizeof(struct node));
                ap2->x = head1->x;
                ap2->ptr = NULL;
                ap1->ptr = ap2;
                ap1 = ap2;

                head1 = head1->ptr;
            }
        }
    


    struct node *pq = (struct node *)malloc(sizeof(struct node));
    pq = head3;
    int t1=9;
    while (t1--)
    {
        printf("%d ", pq->x);
        pq = pq->ptr;
    }

    return 0;
}