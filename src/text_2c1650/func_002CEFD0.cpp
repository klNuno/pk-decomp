#include "common.h"

class unk_func_002CEFD0_0 {
public:
    unk_func_002CEFD0_0 *unk_00;
    unk_func_002CEFD0_0 *unk_04;
    u32 unk_08;

    unk_func_002CEFD0_0 *parent() { return (unk_func_002CEFD0_0 *)(unk_08 & ~1); }
    bool red() { return (unk_08 & 1) != 0; }
    void set_red() { unk_08 |= 1; }
    void set_black() { unk_08 &= ~1; }
    void set_black_volatile() { *(volatile u32 *)&unk_08 &= ~1; }
};

extern "C" {
void func_002CF1F0(unk_func_002CEFD0_0 *, unk_func_002CEFD0_0 **);
void func_002CF280(unk_func_002CEFD0_0 *, unk_func_002CEFD0_0 **);

void func_002CEFD0(unk_func_002CEFD0_0 *arg0, unk_func_002CEFD0_0 *arg1) {
    unk_func_002CEFD0_0 *p;
    unk_func_002CEFD0_0 *gp;
    unk_func_002CEFD0_0 *y;

    arg0->set_red();
    while (arg0 != arg1 && arg0->parent()->red() == true) {
        p = arg0->parent();
        gp = p->parent();
        if (p == gp->unk_00) {
            y = gp->unk_04;
            if (y != NULL && y->red() == true) {
                p->set_black_volatile();
                y->set_black();
                arg0 = arg0->parent()->parent();
                arg0->set_red();
            } else {
                if (arg0 == arg0->parent()->unk_04) {
                    arg0 = arg0->parent();
                    func_002CF280(arg0, &arg1);
                }
                arg0->parent()->set_black();
                arg0->parent()->parent()->set_red();
                func_002CF1F0(arg0->parent()->parent(), &arg1);
            }
        } else {
            y = gp->unk_00;
            if (y != NULL && y->red() == true) {
                p->set_black_volatile();
                y->set_black();
                arg0 = arg0->parent()->parent();
                arg0->set_red();
            } else {
                if (arg0 == arg0->parent()->unk_00) {
                    arg0 = arg0->parent();
                    func_002CF1F0(arg0, &arg1);
                }
                arg0->parent()->set_black();
                arg0->parent()->parent()->set_red();
                func_002CF280(arg0->parent()->parent(), &arg1);
            }
        }
    }
    arg1->set_black();
}
}
