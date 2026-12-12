/* profile: opt_300_noprop */
#include "tree_erase.h"

extern "C" {
TreeIterator *func_002D8020(void *);

void func_002D7F40(Tree0C *tree, TreeIterator it) {
    TreeNode *node = it.node;

    if (it == *func_002D8020((u8 *)tree + 8)) {
        TreeNode *&left = tree->leftmost();
        ++it;
        left = it.node;
    }
    func_002D4240(node, tree->unk_04);
    func_002D2BB0(node);
    tree->size--;
}
}
