#ifndef ALCHEMIST_H_INCLUDED
#define ALCHEMIST_H_INCLUDED

#include <iostream>
using namespace std;

typedef string infotype;
typedef struct Parfume *adrParfume;

struct Parfume {
    infotype info;
    adrParfume child;
    adrParfume next;
};

void createList(adrParfume &root);
adrParfume createNode(infotype x);
void insertChild(adrParfume parent, adrParfume childNode);
adrParfume searchNode(adrParfume root, infotype x);
bool deleteNode(adrParfume &root, infotype x);
void preorder(adrParfume root, bool &first);
void inorder(adrParfume root, bool &first);
void postorder(adrParfume root, bool &first);
int countNode(adrParfume root);

#endif
