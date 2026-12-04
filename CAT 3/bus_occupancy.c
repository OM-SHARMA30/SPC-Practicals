#include<stdio.h>
int main()
{
    int i,n,passengeroff,passengeron,finaloccupancy=0,peakoccupancy=0;
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        scanf("%d %d",&passengeroff,&passengeron);
        finaloccupancy=finaloccupancy-passengeroff+passengeron;
        if(finaloccupancy>peakoccupancy)
        {
            peakoccupancy=finaloccupancy;
        }
    }
   printf("%d %d",peakoccupancy,finaloccupancy);
}