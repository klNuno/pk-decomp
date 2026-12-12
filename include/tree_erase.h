#ifndef TREE_ERASE_H
#define TREE_ERASE_H

#include "common.h"

struct TreeNode {
    TreeNode *left;
    TreeNode *right;
    u32 unk_08;

    TreeNode *parent() const { return (TreeNode *)(unk_08 & ~1U); }
};

struct TreeIterator {
    TreeNode *node;

    TreeNode *&current() {
        TreeNode *&slot = node;
        return slot;
    }

    TreeIterator &operator++() {
        TreeNode *next = current()->right;
        if (next != 0) {
            TreeNode *child;
            while ((child = next->left) != 0) {
                next = child;
            }
            current() = next;
        } else {
            TreeNode **slot;
            TreeNode *parent;
            TreeNode *cur;
            while (slot = &node, cur = *slot, parent = (*slot)->parent(), cur != parent->left) {
                current() = parent;
            }
            *slot = parent;
        }
        return *this;
    }

    bool operator==(const TreeIterator &other) const { return node == other.node; }
};

struct Tree0C {
    s32 size;
    s32 unk_04;
    u8 pad_08[4];
    TreeNode *unk_0C;
    TreeNode *&leftmost() { return unk_0C; }
};

struct Tree08 {
    s32 size;
    s32 unk_04;
    TreeNode *unk_08;
    TreeNode *&leftmost() { return unk_08; }
};

extern "C" {
void func_002D2BB0(TreeNode *);
void func_002D4240(TreeNode *, s32);
}

#endif
