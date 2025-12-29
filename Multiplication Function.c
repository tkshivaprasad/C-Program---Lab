#include<stdio.h>
int a[50][50],b[50][50],c[50][50],m,n,p,q,i,j,k;
void read_matrixA(int a[50][50],int m,int n)
{
 for(i=0;i<m;i++)
   {
    for(j=0;j<n;j++)
      {
       scanf("%d",&a[i][j]);
      }
   }
}
void print_matrixA(int a[50][50],int m,int n)
{
  for(i=0;i<m;i++)
   {
    for(j=0;j<n;j++)
      {
       printf("%d ",a[i][j]);
      }
     printf("\n");
   }
}
void read_matrixB(int b[50][50],int p,int q)
{
 for(i=0;i<p;i++)
   {
    for(j=0;j<q;j++)
      {
       scanf("%d",&b[i][j]);
      }
   }
}
void print_matrixB(int b[50][50],int p,int q)
{
  for(i=0;i<p;i++)
   {
    for(j=0;j<q;j++)
      {
       printf("%d ",b[i][j]);
      }
     printf("\n");
   }
}
void compute_matrix(int a[50][50],int b[50][50],int m, int q)
{
  for(i=0;i<m;i++)
    { 
     for(j=0;j<q;j++)
      {
       c[i][j]=0;
        for(k=0;k<n;k++)
          {
	   c[i][j]+=a[i][k]*b[k][j];
          }
       }
    }
}
void result_matrix(int c[50][50],int m,int q)
{
  for(i=0;i<m;i++)
    { 
     for(j=0;j<q;j++)
      {
       printf("%d ",c[i][j]);
      }
       printf("\n");
    }
}

void main()
{
printf("enter order of matrix A\n");
scanf("%d%d",&m,&n);
printf("enter order of matrix B\n");
scanf("%d%d",&p,&q);
  if(n!=p)
   {
   printf("multiplication not possible\n");
   }
  else
   {
    printf("enter the elements of matrix A\n");
    read_matrixA(a,m,n);
    printf("matrix A displayed as\n");
    print_matrixA(a,m,n);
    printf("enter the elements of matrix B\n");
    read_matrixB(b,p,q);
    printf("matrix B displayed as\n");
    print_matrixB(b,p,q);
    printf("\nMATRIX MULTIPLICATION\n");
    compute_matrix(a,b,m,q);
    printf("resultant matrix is\n");
    result_matrix(c,m,q);
    }
}

    


