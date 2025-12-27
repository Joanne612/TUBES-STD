#include "alchemist.h"

int main(){
    adrParfume root;
    createList(root);

    root = createNode("Alchemist");

    adrParfume edp = createNode("Eau-de-Parfum");
    adrParfume extrait = createNode("Extrait-de-Parfum");
    adrParfume classic = createNode("Les-Classiques");
    insertChild(root, edp);
    insertChild(root, extrait);
    insertChild(root, classic);

    insertChild(edp, createNode("Home-Garden"));
    insertChild(edp, createNode("Pink-Laundry"));
    insertChild(edp, createNode("Powder-Room"));
    insertChild(extrait, createNode("Onirique"));
    insertChild(extrait, createNode("Out-West"));
    insertChild(classic, createNode("Musc-Vanille"));
    insertChild(classic, createNode("Musc-Laiteux"));

    cout << "===== KATALOG PARFUM =====\n\n";
    bool first;
    first = true;
    cout << "Preorder Traversal:\n";
    preorder(root, first);

    first = true;
    cout << "\n\nInorder Traversal:\n";
    inorder(root, first);

    first = true;
    cout << "\n\nPostorder Traversal:\n";
    postorder(root, first);

    cout << "\n\nTotal Node: " << countNode(root) << endl;

    string cari;
    cout << "\nCari parfum/kategori: ";
    cin >> cari;
    if(searchNode(root, cari))
        cout << "Data ditemukan\n";
    else
        cout << "Data tidak ditemukan\n";

    string hapus;
    cout << "\nHapus parfum/kategori: ";
    cin >> hapus;
    if(deleteNode(root, hapus)){
        cout << "Data berhasil dihapus\n";
    } else{
        cout << "Data tidak ditemukan\n";
    }

    first = true;
    cout << "\nPreorder setelah delete:\n";
    preorder(root, first);

    cout << "\nTotal node parfum & kategori: "
     << countNode(root) << endl;
    cout << endl;
    return 0;
}
