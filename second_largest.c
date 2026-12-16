// Finds the largest and second largest element in an array.
#include <stdio.h>
#include <stdlib.h>
#include<limits.h>
int main()
{
    int i,n;
    printf("enter number of elements");
    scanf("%d",&n);
    int a[n],max;
    int s_l=INT_MIN;
    printf("Enter the elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);


}
    max=a[0];
    for(i=0;i<n;i++){
    if(a[i]>max){
        s_l=max;
        max=a[i];
        }
        else if(a[i]>s_l && max < a[i])
        {
            s_l=a[i];
        }

    }

    printf("Largest Element = %d",max);
    printf("Second Largest Element = %d",s_l);
    return 0;
}
