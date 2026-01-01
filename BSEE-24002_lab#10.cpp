
#include <iostream>
using namespace std;

class Node {   // create node for create tree
public:
    int data;   //to store data
    Node* left;  //left node
    Node* right;  //right node

    Node(int value)    //constructor to initialize values
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

class Tree {    //class for tree
public:
    Node* root;

    Tree()    //constructor to initialize root to NULL
    {
        root = NULL;
    }

    Node* insert(Node* node, int value)   //function for insert node or value 
    {
        if (node == NULL)      // condition for null
        {
            return new Node(value);
        }
        if (value < node->data)      //condition to add node at left
        {
            node->left = insert(node->left, value);
        }
        else if (value > node->data)   //condition to add node at right
        {
            node->right = insert(node->right, value);
        }
        return node;
    }

    void insertValue(int value)   //function to insert value in node
    {
        root = insert(root, value);
    }

    void inorder(Node* node)  // function for inorder traversal
    {
        if (node == NULL)
        {
            return;
        }
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node* node)   // function for preorder traversal
    {
        if (node == NULL)
        {
            return;
        }
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) //function for postorder traversal
    {
        if (node == NULL)
        {
            return;
        }
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }
};

int main() 
{
    Tree t;    // create object for tree
    int choice, value;
    do {   
        cout << endl;
        cout << "####### MENU #######" << endl;  //menu driven to select task 
        cout << "1.Insert Node" << endl;
        cout << "2.Inorder Traversal" << endl;
        cout << "3.Preorder Traversal" << endl;
        cout << "4.Postorder Traversal" << endl;
        cout << "5.Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) 
        {
        case 1:
            cout << "Enter value: ";  //enter value for insert in node
            cin >> value;
            t.insertValue(value);     // call function to insert value
            break;

        case 2:
            cout << "Inorder Traversal: ";
            t.inorder(t.root);        // call function to print in inorder traversal
            break;

        case 3:
            cout << "Preorder Traversal: ";
            t.preorder(t.root);      // call function to print in preorder traversal
            break;

        case 4:
            cout << "Postorder Traversal: ";
            t.postorder(t.root);            // call function to print in postorder traversal
            break;
        case 5:
            cout << "Program Exiting..." << endl;
        default:
            cout << "Invalid Choice" << endl;
        }
    } while (choice != 5);

    return 0;
}

