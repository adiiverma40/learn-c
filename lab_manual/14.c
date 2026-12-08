/* file_demo.c */
#include <stdio.h>
#include <stdlib.h>
 
int main(int argc, char *argv[])
{
    FILE *fp;
    char line[120];
    const char *filename = (argc > 1) ? argv[1] : "notes.txt";
    fp = fopen(filename, "w");
    if (fp == NULL) { perror("fopen"); return 1; }
    fprintf(fp, "PHP language is A server language\nUsed to create websites.");
    if (fclose(fp) != 0) { perror("fclose"); return 1; }
 
    fp = fopen(filename, "r");
    if (fp == NULL) { perror("fopen"); return 1; }
    while (fgets(line, sizeof line, fp) != NULL) printf("%s", line);
    if (ferror(fp)) { perror("read"); fclose(fp); return 1; }
    fclose(fp);
    return 0;
}
