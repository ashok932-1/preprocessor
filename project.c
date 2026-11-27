#include"header.h"
int main(int argc,char **argv)
{
	if(argc!=2)
	{
		printf("USAGE: ./my_Preprocessor abc.c\n");
		return 0;
	}
	FILE *fp=fopen(argv[1],"r");
if(fp==NULL)
{
printf("file opening erroe\n");
return 0;

}
	remove_comment(fp,argv[1]);
	macro(argv[1]);
	header_file(argv[1]);
}


