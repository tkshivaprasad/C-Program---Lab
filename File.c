#include <stdio.h>
int main()
{
char inputFileName[100];
char outputFileName[100];
char ch;
FILE *inputFile, *outputFile;
printf("Enter the input file name: ");
scanf("%s", inputFileName);
printf("Enter the output file name: ");
scanf("%s", outputFileName);
inputFile = fopen(inputFileName, "r");
if (inputFile == NULL)
{
printf("Error: Cannot open input file.\n");
return 1;
}
outputFile = fopen(outputFileName, "w");
if (outputFile == NULL)
{
printf("Error: Cannot open output file.\n");
fclose(inputFile);
return 1;
}
while ((ch = fgetc(inputFile)) != EOF)

{
fputc(ch, outputFile);
}
fclose(inputFile);
fclose(outputFile);
printf("File copied successfully.\n");
return 0;
}
