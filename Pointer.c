#include<stdio.h>
#include<math.h>
void main()
   {
     float a[50],sum=0,sumvar=0,mean,var,sd;
     float *ptr;
     int n,i;
     printf("enter the number of elements\n");
     scanf("%d",&n);
     printf("enter %d array elements\n",n);
     for(i=0;i<n;i++)
        {
         scanf("%f",&a[i]);
        }
     ptr=a;
     for(i=0;i<n;i++)
         {
          sum=sum+ *ptr;
          ptr++;
         }
     mean=sum/n;
     ptr=a;
     for(i=0;i<n;i++)
         {
          sumvar=sumvar+(pow((*ptr-mean),2));
          ptr++;
         }
   var=sumvar/n;
   sd=sqrt(var);
   printf("sum=%f\n",sum);
   printf("mean=%f\n",mean);
   printf("standard deviation=%f\n",sd);
}

