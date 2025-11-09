#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
  // check if no file is passed 
  if(argc == 1){
    printf("Please pass atleast 1 file to read its content\n");
    return 0;
  }

  char buffer[4096];

  for(int i=1;i<argc;i++){
    const char *path = argv[i];
    FILE *fp = fopen(path,"r");
    if(fp == NULL){
      fprintf(stderr,"wcat: cannot open file\n");
      return 1;
    }
    while(fgets(buffer,sizeof(buffer),fp) != NULL){
      fputs(buffer,stdout);
    }

    fclose(fp);
  }
  
  return 0;
    

}
