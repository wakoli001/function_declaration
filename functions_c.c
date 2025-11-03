 #include <stdio.h>
 #include <stdlib.h>

 int add(int a, int b)
 {
     int  result = a + b;
     return result;
 }
 int mult(int x, int y)
 {
     int i;
     int result = 0;
     for(i =0;i < x;++i)
     result += y;
     return result;
 }

 int main(){
 //printf statement
 int output = add(23, 77);
 //console the input given
 printf("Output is:%d\n", output);
 //print statement for the next created function
 int multput = mult(9, 6);
 //console the output
 printf("Answer is:%d", multput);

    return 0;
 }
