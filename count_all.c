#include<stdio.h>

int main() {


	int c,blank=0,tab=0,newline=0;
	while((c=getchar())!=EOF){

		if (c==' ')
			++blank;
		else if (c=='\t')
			++tab;
		else if (c=='\n')
			++newline;
	}
	printf("Blank : %d\n",blank);
	printf("Tab : %d\n",tab);
	printf("Newline : %d\n",newline);

    return 0;
}