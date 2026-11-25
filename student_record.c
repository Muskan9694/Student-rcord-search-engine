#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Student {
    int roll;
    char name[50];
    char course[30];
    float marks;
};

struct Node {
    struct Student data;
    struct Node *left;
    struct Node *right;
};

struct Student students[MAX];
int count = 0;

struct Node *root = NULL;

struct Node* createNode(struct Student s) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = s;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}


struct Node* insertBST(struct Node *root,
                       struct Student s) {

    if (root == NULL)
        return createNode(s);

    if (s.roll < root->data.roll)
        root->left = insertBST(root->left, s);

    else if (s.roll > root->data.roll)
        root->right = insertBST(root->right, s);

    return root;
}


struct Node* searchBST(struct Node *root, int roll) {

    if (root == NULL || root->data.roll == roll)
        return root;

    if (roll < root->data.roll)
        return searchBST(root->left, roll);

    return searchBST(root->right, roll);
}


struct Node* deleteBST(struct Node *root, int roll) {

    if (root == NULL)
        return NULL;

    if (roll < root->data.roll)
        root->left = deleteBST(root->left, roll);

    else if (roll > root->data.roll)
        root->right = deleteBST(root->right, roll);

    else {
        if (root->left == NULL) {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        else if (root->right == NULL) {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        struct Node *temp = root->right;

        while (temp->left != NULL)
            temp = temp->left;

        root->data = temp->data;

        root->right =
            deleteBST(root->right, temp->data.roll);
    }

    return root;
}


int binarySearch(int roll) {

    int low = 0;
    int high = count - 1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (students[mid].roll == roll)
            return mid;

        else if (students[mid].roll < roll)
            low = mid + 1;

        else
            high = mid - 1;
    }

    return -1;
}


void displayStudent(struct Student s) {

    printf("\nRoll Number: %d", s.roll);
    printf("\nName: %s", s.name);
    printf("\nCourse: %s", s.course);
    printf("\nMarks: %.2f\n", s.marks);
}

void addStudent() {

    struct Student s;
    int i;

    if (count >= MAX) {
        printf("\nRecord limit reached!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s.roll);

    if (s.roll <= 0) {
        printf("Invalid Roll Number!\n");
        return;
    }

    if (binarySearch(s.roll) != -1) {
        printf("Roll Number already exists!\n");
        return;
    }

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter Course: ");
    scanf(" %29[^\n]", s.course);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    if (s.marks < 0 || s.marks > 100) {
        printf("Invalid Marks!\n");
        return;
    }

   
    i = count - 1;

    while (i >= 0 && students[i].roll > s.roll) {
        students[i + 1] = students[i];
        i--;
    }

    students[i + 1] = s;
    count++;

  
    root = insertBST(root, s);

    printf("\nStudent Added Successfully!\n");
}

void displayAll() {

    if (count == 0) {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\n------ STUDENT RECORDS ------\n");

    for (int i = 0; i < count; i++) {
        displayStudent(students[i]);
        printf("--------------------------\n");
    }
}


void searchBinary() {

    int roll;

    printf("\nEnter Roll Number: ");
    scanf("%d", &roll);

    int pos = binarySearch(roll);

    if (pos == -1)
        printf("\nStudent Not Found!\n");

    else {
        printf("\nStudent Found using Binary Search!\n");
        displayStudent(students[pos]);
    }
}


void searchUsingBST() {

    int roll;

    printf("\nEnter Roll Number: ");
    scanf("%d", &roll);

    struct Node *result = searchBST(root, roll);

    if (result == NULL)
        printf("\nStudent Not Found!\n");

    else {
        printf("\nStudent Found using BST!\n");
        displayStudent(result->data);
    }
}


void updateStudent() {

    int roll;

    printf("\nEnter Roll Number to Update: ");
    scanf("%d", &roll);

    int pos = binarySearch(roll);

    if (pos == -1) {
        printf("\nStudent Not Found!\n");
        return;
    }

    printf("Enter New Name: ");
    scanf(" %49[^\n]", students[pos].name);

    printf("Enter New Course: ");
    scanf(" %29[^\n]", students[pos].course);

    printf("Enter New Marks: ");
    scanf("%f", &students[pos].marks);

    if (students[pos].marks < 0 ||
        students[pos].marks > 100) {
        printf("Invalid Marks!\n");
        return;
    }

    root = deleteBST(root, roll);
    root = insertBST(root, students[pos]);

    printf("\nRecord Updated Successfully!\n");
}

void deleteStudent() {

    int roll;

    printf("\nEnter Roll Number to Delete: ");
    scanf("%d", &roll);

    int pos = binarySearch(roll);

    if (pos == -1) {
        printf("\nStudent Not Found!\n");
        return;
    }

    root = deleteBST(root, roll);

  
    for (int i = pos; i < count - 1; i++) {
        students[i] = students[i + 1];
    }

    count--;

    printf("\nRecord Deleted Successfully!\n");
}


void inorder(struct Node *root) {

    if (root == NULL)
        return;

    inorder(root->left);

    printf("\nRoll: %d | Name: %s | Course: %s | Marks: %.2f",
           root->data.roll,
           root->data.name,
           root->data.course,
           root->data.marks);

    inorder(root->right);
}


void freeTree(struct Node *root) {

    if (root == NULL)
        return;

    freeTree(root->left);
    freeTree(root->right);
    free(root);
}


int main() {

    int choice;

    do {

        printf("\n\n================================");
        printf("\n   STUDENT RECORD SEARCH ENGINE");
        printf("\n================================");

        printf("\n1. Add Student Record");
        printf("\n2. Display All Students");
        printf("\n3. Search using Binary Search");
        printf("\n4. Search using BST");
        printf("\n5. Update Student Record");
        printf("\n6. Delete Student Record");
        printf("\n7. Display BST");
        printf("\n8. Exit");
   
        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addStudent();
                break;

            case 2:
                displayAll();
                break;

            case 3:
                searchBinary();
                break;

            case 4:
                searchUsingBST();
                break;

            case 5:
                updateStudent();
                break;

            case 6:
                deleteStudent();
                break;

            case 7:
                if (root == NULL)
                    printf("\nBST is Empty!\n");
                else
                    inorder(root);
                break;

            case 8:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 8);

    freeTree(root);

    return 0;
}