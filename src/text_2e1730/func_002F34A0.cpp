/* profile: opt_300 */
#include "func_002F33D0.h"

extern "C" unk_func_002F34A0_0 *func_002F34A0(unk_func_002F34A0_0 *volatile arg0, const unk_func_002F34A0_0 *arg1) {
    unk_func_002F34A0_0 *temp;
    unk_func_002F1DA0_0 **rootSlot;

    arg0->unk_00 = arg1->unk_00;
    arg0->root = arg1->root;
    temp = arg0;
    temp->unk_08 = arg1->unk_08;
    arg0->first = arg1->first;
    if (arg1->root != 0) {
        temp = arg0;
        rootSlot = &temp->root;
        *rootSlot = func_002F1DA0(temp, arg1->root);
        temp = arg0;
        rootSlot = &temp->root;
        (*rootSlot)->unk_08 = (u32)rootSlot | ((*rootSlot)->unk_08 & 1);

        unk_func_002F34A0_0 *h = arg0;
        unk_func_002F1DA0_0 **firstSlot = &h->first;
        unk_func_002F1DA0_0 *p, *q;

        p = h->root;
        while ((q = p->unk_00) != 0) {
            p = q;
        }
        *firstSlot = p;
    } else {
        temp = arg0;
        temp->first = (unk_func_002F1DA0_0 *)&temp->root;
    }
    return arg0;
}
