 #include<stdio.h>
 int main()
 {
    int a =10;
    int *p ;
    p = &a;
    printf ("%d\n",p);
    printf("ssize of p: %d\n",sizeof(p));
    printf("address of a: %d\n",&a);
    printf("sixe of integer is %d bytes\n",sizeof(a));
     printf ("%d\n",p+2);
   
 }
