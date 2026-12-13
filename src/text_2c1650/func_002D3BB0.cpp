/* profile: opt_300_noexc */
#include "func_002CDB60.h"
#include "tree_erase.h"
#include "func_002D0A20.h"

struct unk_func_002D2BD0_0;

extern "C" {
void *c4sdk_malloc(void *, s16);
TreeNode *func_002D0320(Tree0C *);
void func_002D3FC0(Tree0C *, TreeIterator);
unk_func_002D2BD0_0 *func_002D2BD0(unk_func_002D2BD0_0 *, s32);
}

struct unk_func_002D3BB0_0 {
    unk_func_002CDFC0_0 *data;
    ~unk_func_002D3BB0_0() { c4sdk_malloc(this, 0); }
};

struct unk_func_002D3BB0_1 : TreeNode {
    unk_func_002CDFC0_0 *key;
    unk_func_002D2BD0_0 *value;
};

static inline unk_func_002D2BD0_0 *func_002D3BB0_value(const TreeIterator &it) {
    return static_cast<unk_func_002D3BB0_1 *>(it.node)->value;
}

extern "C" bool func_002D3BB0(Tree0C *tree, const char *name) {
    bool found = false;
    TreeIterator it;

    {
        unk_func_002D0A20_0 *result;
        unk_func_002D3BB0_0 key;
        s32 alloc;

        func_002CDB60(&key.data, name, &alloc);
        func_002D0A20(&result, reinterpret_cast<unk_func_002D0A20_1 *>(tree), &key);
        it.node = reinterpret_cast<TreeNode *>(result);
    }

    TreeIterator end;
    end.node = func_002D0320(tree);
    if (!(it == end)) {
        unk_func_002D2BD0_0 *value = func_002D3BB0_value(it);
        func_002D3FC0(tree, it);
        func_002D2BD0(value, 1);
        found = true;
    }
    return found;
}
