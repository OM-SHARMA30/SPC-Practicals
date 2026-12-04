#include<stdio.h>
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int rectangle=0,square=0;
    for(int h=1;h<=m;h++){
        for (int w =1;w<=n;w++)
        { rectangle=rectangle+(m-h+1)*(n-w+1);
            printf("h=%d w=%d value=%d\n",h,w,(m-h+1)*(n-w+1));
            if (h==w)
            {
            square=square+(m-h+1)*(n-w+1);
            }
            
        }
        
    }
    printf("%d %d",rectangle,square);

}