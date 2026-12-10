#include<stdio.h>
    int main(){
        FILE *fp;
        char text[50];
        fp=fopen("student.txt","w");
        if(fp==NULL){
            printf("file cannot beopened.");
        }
        fprint("file cannot be open");
        fclose(fp);
        fp=fopen("student.txt","r");
        if(fp==NULL){
            printf("file cannot be open");
            return 1;
        }
        fgets(text.sizeof(text),fp);
        printf("%s",text);
        fclose(fp);
        return 0;
        
    }
