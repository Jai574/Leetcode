#include<stdio.h>
#include<string.h>

int main() {
    int i,count=0;
char* pref="at";
char adsf[3][5]={"atdf", "at", "atcd"};
for(i=0; i<3; i++) {
    
      if(strncmp(adsf[i],pref,strlen(pref))==0)
      count++; 
}
    printf("%d", count);

return 0;
}