
#include <stdio.h>
// int count(char *str, int start, int end, char c) {
//   int length = end - start + 1;
//   int mid = start + (length - 1) / 2;
//   int this = (str[mid] == c);

//   if (length == 1) {
//     return this;
//   }
//   printf("func call:\nstart:%d  end:%d\n",start,end);
  
//   return this + count(str, start, mid - 1, c) + count(str, mid + 1, end, c);
// }

int main(){
	int i = 67;
  void *vp = &i;
  //printf("%d",*vp);
}