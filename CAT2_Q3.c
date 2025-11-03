#include <stdio.h>
#include <stdlib.h>

// Function to input 10 integers and store them in "input.txt"
void inputnumbers() {
    FILE *fp;
    int num;
    
    // Open file for writing
    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error: Could not create input.txt file!\n");
        return;
    }
    
    printf("Enter 10 integers:\n");
    
    int i;
    
    for (i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    
    fclose(fp);
    printf("10 integers successfully written to input.txt\n\n");
}

// Function to read integers, calculate sum and average, and write to output.txt
void processandwriteresults() {
    FILE *fp_input, *fp_output;
    int num, sum = 0, count = 0;
    float average;
    
    // Open input file for reading
    fp_input = fopen("input.txt", "r");
    if (fp_input == NULL) {
        printf("Error: Could not open input.txt for reading!\n");
        return;
    }
    
    // Read integers and calculate sum
    while (fscanf(fp_input, "%d", &num) ==1) {
        sum += num;
        count++;
    }
    fclose(fp_input);
    
    // Calculate average
    if (count > 0) {
        average = (float)sum / count;
    } else {
        average = 0;
    }
    
    // Open output file for writing
    fp_output = fopen("output.txt", "w");
    if (fp_output == NULL) {
        printf("Error: Could not create output.txt file!\n");
        return;
    }
    
    // Write results to output file
    fprintf(fp_output, "Sum: %d\n", sum);
    fprintf(fp_output, "Average: %.2f\n", average);
    fprintf(fp_output, "Count: %d\n", count);
    
    fclose(fp_output);
    printf("Results successfully written to output.txt\n\n");
}

// Function to display contents of both files
void displayfilecontents() {
    FILE *fp;
    char line[100];
    
    
    fp= fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open input.txt for reading!\n");
        return;
    }
    
    int count = 0;
    while (fgets(line, sizeof(line),fp) != NULL) {
        count++;
        printf("Number %d: %s", count, line);
    }
    fclose(fp);
    
    
    // Display output.txt contents
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error: Could not open output.txt for reading!\n");
        return;
    }
    
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);
    printf("\n");
}

int main() {
	inputnumbers();
	processandwriteresults();
	displayfilecontents();
    
    return 0;
}