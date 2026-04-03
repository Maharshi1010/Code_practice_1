#include<iostream>
#include<stdlib.h>
#include<string.h>
using namespace std;

struct student {
    int ID;
    char Student_name[50];
    float CGPA;
};

void create(student *s, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Enter roll no:-";
        cin >> s[i].ID;
        cout << "Enter Name:-";
        cin >> s[i].Student_name;
        cout << "Enter CGPA:-";
        cin >> s[i].CGPA;
    }
}

void display(struct student *s, int n) {
    cout << "Roll No.\tName\tCGPA\n";
    for (int i = 0; i < n; i++) {
        cout << s[i].ID << "\t\t";
        cout << s[i].Student_name << "\t";
        cout << s[i].CGPA << "\n\n";
    }
}

void binarysearch(student *s, int n) {
    cout << "Enter the ID to be searched:-";
    int key, low = 0, high = n - 1, mid;
    cin >> key;
    while (low <= high) {
        mid = (low + high) / 2;
        if (s[mid].ID == key) {
            cout << "Student found "<< endl;
            cout << "ID: " << s[mid].ID << "\n Name: " << s[mid].Student_name << "\nCGPA: " << s[mid].CGPA << endl;
            return;
        } else if (s[mid].ID < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    cout << "Student not found." << endl;
}

void bubblesort(student *s, int n) {
    student temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].ID > s[j + 1].ID) {
                swap(s[j], s[j + 1]);  
            }
        }
    }
}

void selectionsort(student *s, int n) {
    student temp;
    for (int i = 0; i < n - 1; i++) {
        int mini = i;
        for (int j = i + 1; j < n; j++) {
            if (s[j].CGPA < s[mini].CGPA)
                mini = j;
        } 
        swap(s[mini], s[i]);
    }
}

int linearsearch(student *s, int n) {
    int i, key;
    cout << "Enter the ID to be searched:-";
    cin >> key;
    for (i = 0; i < n; i++) {
        if (s[i].ID == key) {
            return i;
        }
    }
    return -1;
}

void insertionsort(student *s, int n) {
    for (int i = 1; i < n; i++) {
        int j = i;
        while (j > 0 && s[j - 1].CGPA < s[j].CGPA) {
            swap(s[j - 1], s[j]);
            j--;
        }
    }
}

int main() {
    int n = 0, option, loc;
    student *s = NULL;

    do {
        cout << "\nWhich of the following operations do you want to perform?\n";
        cout << "1) Create a New Record\n";
        cout << "2) Display Data\n";
        cout << "3) Resize the Structure (Add more entries)\n";
        cout << "4) Linear Search\n";
        cout << "5) Binary Search\n";
        cout << "6) Bubble Sort (by Name)\n";
        cout << "7) Selection Sort (by CGPA)\n";
        cout << "8) Insertion Sort (by CGPA)\n";
        cout << "9) Exit\n";
        cout << "Enter your option: ";
        cin >> option;

        switch (option) {
        case 1:
            cout << "How many entries are to be stored?" << endl;
            cin >> n;
            s = (student *)malloc(sizeof(student) * n);
            create(s, n);
            display(s, n);
            break;

        case 2:
            if (s == NULL || n == 0)
                cout << "No data available. Please create a record first." << endl;
            else
                display(s, n);
            break;

        case 3:
            if (s == NULL) {
                cout << "No initial record exists. Please create a record first." << endl;
            } else {
                int newsize;
                cout << "How many new entries are to be stored?" << endl;
                cin >> newsize;
                s = (student *)realloc(s, sizeof(student) * (n + newsize));
                create(s + n, newsize);
                n += newsize;
                display(s, n);
            }
            break;

        case 4:
            if (s != NULL) {
                loc = linearsearch(s, n);
                if (loc != -1) {
                    cout << "Student found "<< endl;
                    cout << "ID: " << s[loc].ID << ", Name: " << s[loc].Student_name << ", CGPA: " << s[loc].CGPA << endl;
                } else
                    cout << "Student not found." << endl;
            } else {
                cout << "No records available to search.\n";
            }
            break;

        case 5:
            if (s != NULL) {
                bubblesort(s, n); 
                binarysearch(s, n);
            } else {
                cout << "No records available to search.\n";
            }
            break;

        case 6:
            if (s != NULL) {
                bubblesort(s, n);
                cout << "Sorted by ID:\n";
                display(s, n);
            } else {
                cout << "No records to sort.\n";
            }
            break;

        case 7:
            if (s != NULL) {
                selectionsort(s, n);
                cout << "Sorted by CGPA:\n";
                display(s, n);
            } else {
                cout << "No records to sort.\n";
            }
            break;

        case 8:
            if (s != NULL) {
                insertionsort(s, n);
                cout << "Sorted by CGPA:\n";
                display(s, n);
            } else {
                cout << "No records to sort.\n";
            }
            break;

        case 9:
            cout << "Exiting the program.\n";
            break;

        default:
            cout << "Invalid option. Please try again.\n";
        }
    }    while (option != 9);

    free(s);
    return 0;
}
