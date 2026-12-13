/* profile: opt_300_noprop */
#include "tree_erase.h"

extern "C" {
void *c4sdk_malloc(void *, s16);
TreeIterator *func_002D40C0(void *);

static inline void func_002D3FC0_destroy(void *p) {
    if (p) {
        c4sdk_malloc(p, 0);
    }
}

void func_002D3FC0(Tree0C *tree, TreeIterator it) {
    TreeNode *node = it.node;

    if (it == *func_002D40C0((u8 *)tree + 8)) {
        TreeNode *&left = tree->leftmost();
        ++it;
        left = it.node;
    }
    func_002D4240(node, tree->unk_04);
    void *p = (u8 *)node + 0xC;
    if (p) {
        func_002D3FC0_destroy(p);
    }
    func_002D2BB0(node);
    tree->size--;
}
}
