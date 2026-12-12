/* profile: opt_300_noprop */
#include "tree_erase.h"

extern "C" {
TreeIterator *func_00303C40(void *);

void func_00303B60(Tree0C *tree, TreeIterator it) {
    TreeNode *node = it.node;

    if (it == *func_00303C40((u8 *)tree + 8)) {
        TreeNode *&left = tree->leftmost();
        ++it;
        left = it.node;
    }
    func_002D4240(node, tree->unk_04);
    func_002D2BB0(node);
    tree->size--;
}
}
