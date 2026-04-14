#include <iostream>
using namespace std;

//A. Show address of each character in string
void showAddress(char* str){
    cout << "Addresses of characters in the string:"<< endl;
    while(*str != '\0'){
        cout << "Address of " << *str << " : " << (void*)str << endl;
        str++;
    }
}

//B. Concatenate two strings.
void concatenateString(char* str1, char* str2, char* result){
    //first string to result
    while (*str1 != '\0'){
        *result = *str1;
        str1++;
        result++;
    }
    // second string to result
    while(*str2 !='\0'){
        *result = *str2;
        str2++;
        result++;
    }
    *result = '\0';
}

//C. Compare two strings
int compareStrings(char* str1, char* str2){
    while (*str1 != '\0' && *str2 != '\0'){
        if(*str1 != *str2){
            return 0;
        }
        str1++;
        str2++;
    }
    return (*str1 == '\0' && *str2 == '\0') ? 1 : 0;
}
//D. Calculate length of the string (use pointers)
int calculateLength(char* str){
    int length = 0;
    while(*str != '\0'){
        length++;
        str++;
    }
    return length;
}

//E. Convert all lowercase characters to uppercase
void toUpperCase(char* str){
    while(*str != '\0'){
        if (*str >='a' && *str<='z'){
            *str = *str- ('a' - 'A');
        }
        str++;
    }
}

//F. Reverse the string
void reverseString(char* str){
    int len = calculateLength(str);
    char* start = str;
    char* end = str + len - 1;

    while(start < end){
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

//G. Insert a string in another string at a user specified position
void insertStringAtPosition(char* str1, char* str2, int pos, char* result){
    int i =0;
    while(i< pos && *str1 != '\0'){
        result[i]= *str1;
        str1++;
        i++;
    }

    // str2 into result
    while( *str2 != '\0'){
        result[i] = *str2;
        str2++;
        i++;
    }
    
    while(*str1!= '\0'){
        result[i] = *str1;
        str1++;
        i++;
    }
    result[i]= '\0';
}

int main() {
    int choice, pos;
    char str1[100], str2[100], result[200];

    do {
        cout << "\nMenu:\n";
        cout << "1. Show address of each character in a string\n";
        cout << "2. Concatenate two strings\n";
        cout << "3. Compare two strings\n";
        cout << "4. Calculate length of the string\n";
        cout << "5. Convert all lowercase characters to uppercase\n";
        cout << "6. Reverse the string\n";
        cout << "7. Insert a string into another string at a specified position\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a string: ";
                cin >> str1;
                showAddress(str1);
                break;
            case 2:
                cout << "Enter the first string: ";
                cin >> str1;
                cout << "Enter the second string: ";
                cin >> str2;
                concatenateString(str1, str2, result);
                cout << "Concatenated string: " << result << endl;
                break;
            case 3:
                cout << "Enter the first string: ";
                cin >> str1;
                cout << "Enter the second string: ";
                cin >> str2;
                if (compareStrings(str1, str2)) {
                    cout << "The strings are equal." << endl;
                } else {
                    cout << "The strings are not equal." << endl;
                }
                break;
            case 4:
                cout << "Enter a string: ";
                cin >> str1;
                cout << "Length of the string: " << calculateLength(str1) << endl;
                break;
            case 5:
                cout << "Enter a string: ";
                cin >> str1;
                toUpperCase(str1);
                cout << "String after converting to uppercase: " << str1 << endl;
                break;
            case 6:
                cout << "Enter a string: ";
                cin >> str1;
                reverseString(str1);
                cout << "Reversed string: " << str1 << endl;
                break;
            case 7:
                cout << "Enter the first string: ";
                cin >> str1;
                cout << "Enter the second string to insert: ";
                cin >> str2;
                cout << "Enter the position to insert at: ";
                cin >> pos;
                insertStringAtPosition(str1, str2, pos, result);
                cout << "String after insertion: " << result << endl;
                break;
            case 8:
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 8);

    return 0;
}