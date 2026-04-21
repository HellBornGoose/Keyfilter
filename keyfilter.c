#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

void sort(char* arr1) { //sort by alphabet
    char buff;
    size_t len= strlen(arr1);
    for (size_t i = 0; i < len; i++) {
        for (size_t j = i+1; j < len; j++) {
            if (arr1[i] > arr1[j]) {
                buff = arr1[i];
                arr1[i] = arr1[j];
                arr1[j] = buff;
            }
        }
    }
}

bool if_equal(char *arg1, char *arg2)  //equal function
{
    for (int i = 0; arg2[i] != '\0'; i++) {
        if (arg1[i] != arg2[i]) {
            return false;
        }
    }
    return true;
}
void arr_toupper(char *arr){   //my toupper for arrays
    for (int i = 0; arr[i] != '\0'; i++) {
            arr[i] = toupper(arr[i]);
            if (arr[i] == '\n') {
            arr[i] = '\0';
        }
    }
}

int main(int argc, char *argv[])
{
    char buffer[101];
    int found_counter = 0;
    int enable_counter = 0;
    char enable[256] = {0};
    char ready_word[101];
    if (argc < 2 || argv[1][0] == '\0') { //if argument null
        while (fgets(buffer, sizeof(buffer), stdin) != NULL) { //until EOF
            buffer[strcspn(buffer, "\r\n")] = '\0';
            char first_char = toupper(buffer[0]);
            if (strchr(enable, first_char) == NULL) {
                enable[enable_counter] = first_char;
                enable_counter++;
            }    
        }
    sort(enable);
    printf("Enable: %s\n", enable);
    return 0;
    }
    else {
        while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
            arr_toupper(argv[1]);
            arr_toupper(buffer);
            if (if_equal(buffer, argv[1]) == true) { //found equal
                if (if_equal(argv[1], buffer) == true) { // if it 100% equal
                    strcpy(ready_word, buffer);
                    found_counter++;
                } else {
                    buffer[strcspn(buffer, "\r\n")] = '\0';
                    char enable_char = toupper(buffer[strlen(argv[1])]);
                    if (strchr(enable, enable_char) == NULL) {
                        enable[enable_counter] = enable_char;
                    }
                    enable_counter++;
                    if(enable_counter == 1 && found_counter != 1){
                        strcpy(ready_word, buffer);
                    }
                }
            }
        } //print 
        if(found_counter > 0 && enable_counter == 1){
            printf("Found: %s\n", ready_word);
            printf("Enable: %s", enable);
            return 0;
        }
        if(found_counter > 0 || enable_counter == 1){
            printf("Found: %s", ready_word);
        }
        if(enable_counter > 1){
            sort(enable);
            printf("Enable: %s\n", enable);
        }
        if(found_counter == 0 && enable_counter == 0){
            printf("Not found");
        }
        
    }
    return 0;
}