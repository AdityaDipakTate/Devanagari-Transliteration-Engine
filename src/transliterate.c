#include<stdio.h>
#include<string.h>
#include "../include/mappings.h"
int main(int argc, char** argv)
{
    /*
    problems pending:
        1. consecutive vowels
        2. anusvaar and visarga handling
       // 3. consecutive consonents in some examples like dnyaneshwari -> shwari part is giving seg fault
    */ 

     char str[] = "kshatriy raaja shivaaji";
     transliterate(str, strlen(str), ' ');

  //  char buffer[1024];
    // Read from stdin (the pipe)
//    while (fgets(buffer, sizeof(buffer), stdin)) {
        // Do your transliteration logic
      //  transliterate(buffer, strlen(buffer), ' ');
        // printf("Processed: %s", buffer);
    //}
    return 0;
}
