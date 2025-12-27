#include "alchemist.h"

void createList(adrParfume &root){
    root = nullptr;
}

adrParfume createNode(infotype x){
    adrParfume p = new Parfume;
    p->info = x;
    p->child = nullptr;
    p->next = nullptr;
    return p;
}

void insertChild(adrParfume parent, adrParfume childNode){
    if(parent == nullptr || childNode == nullptr){
        return;
    }
    if(parent->child == nullptr){
        parent->child = childNode;
    } else {
        adrParfume temp = parent->child;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = childNode;
    }
}

adrParfume searchNode(adrParfume root, infotype x){
    if(root == nullptr){
        return nullptr;
    }
    if(root->info == x){
        return root;
    }
    adrParfume found = searchNode(root->child, x);
    if(found != nullptr){
        return found;
    }
    return searchNode(root->next, x);
}


bool deleteNode(adrParfume &root, infotype x){
    if(root == nullptr){
        return false;
    }
    if(root->info == x){
        while(root->child != nullptr){
            deleteNode(root->child, root->child->info);
        }
        adrParfume temp = root;
        root = root->next;
        delete temp;
        return true;
    }
    return deleteNode(root->child, x) ||
           deleteNode(root->next, x);
}

void preorder(adrParfume root, bool &first){
    if(root != nullptr){
        if(!first) cout << ", ";
        cout << root->info;
        first = false;
        preorder(root->child, first);
        preorder(root->next, first);
    }
}

void inorder(adrParfume root, bool &first){
    if(root != nullptr){
        inorder(root->child, first);
        if(!first) cout << ", ";
        cout << root->info;
        first = false;
        inorder(root->next, first);
    }
}

void postorder(adrParfume root, bool &first){
    if(root != nullptr){
        postorder(root->child, first);
        postorder(root->next, first);
        if(!first) cout << ", ";
        cout << root->info;
        first = false;
    }
}

int countNode(adrParfume root){
    if(root == nullptr){
        return 0;
    }
    return 1 + countNode(root->child) + countNode(root->next);
}
