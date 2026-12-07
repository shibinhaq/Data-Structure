#include<stdio.h>
#include<stdlib.h>
#define SIZE 10 
struct node
{
  int data;
  int status;
  struct node *next,*point;
};
struct node *g=0;
void addvertex(int n)
{
  struct node *t=(struct node *)malloc(sizeof(struct node));
  t->data=n;
  t->point=0;
  t->next=g;
  g=t;
}
struct node *find(int n)
{
  struct node*t=g;
  while(t!=0 && t->data!=n)
    t=t->next;
  return t;
}
void addedge(int u,int v)
{
  struct node *v1,*v2,*t;
  v1=find(u);
  v2=find(v);
  t=(struct node *)malloc(sizeof(struct node));
  t->next=v1->point;
  v1->point=t;
  t->point=v2;
  return;
}
void printgraph()
{
  struct node *t1,*t2,*t3;
  printf("\nVertex\tEdge list\n");
  t1=g;
  while(t1!=0)
  {
    printf("\n%d-->\t",t1->data);
    t2=t1->point;
    while(t2!=0)
    {
      t3=t2->point;
      printf("%d,",t3->data);
      t2=t2->next;
    }
    t1=t1->next;
  }
}
void dfs_visit(struct node *u)
{
  struct node*t,*t1;
  u->status=1;
  printf("%d,",u->data);
  t=u->point;
  while(t!=0)
  {
    t1=t->point;
    if(t1->status==0)
      dfs_visit(t1);
    t=t->next;
  }
  return;
}
void dfs(struct node *g1)
{
  struct node *t=g;
  while(t!=0)
  { 
    t->status=0;
   t=t->next;
  }
  dfs_visit(g1);
}
int main()
{
  addvertex(1);
  addvertex(2);
  addvertex(3);
  addvertex(4);
  addvertex(5);
  addedge(1,2);
  addedge(1,3);
  addedge(1,4);
  addedge(2,1);
  addedge(2,4);
  addedge(2,5);
  addedge(3,1);
  addedge(3,4);
  addedge(3,5);
  addedge(4,1);
  addedge(4,2);
  addedge(4,3);
  addedge(4,5);
  addedge(5,2);
  addedge(5,3);
  addedge(5,4);
  printf("The graph is: \n");
  printgraph();
  printf("\nDFS Traverse:");
  dfs(find(1));
}
