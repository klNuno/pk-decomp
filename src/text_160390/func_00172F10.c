/* profile: opt_300 */
#include "common.h"

void func_00285CC0(s32, void *);
void func_00119548(void *);
extern s32 D_0035F4B4;
extern s32 D_0035F4B8;
extern void *D_0035FC34;
extern void *D_0035FC38;

void func_00172F10(void) {
    if (D_0035F4B4 >= 0) {
        func_00285CC0(4, &D_0035F4B4);
        D_0035F4B4 = -1;
        func_00119548(D_0035FC34);
    }
    if (D_0035F4B8 >= 0) {
        func_00285CC0(4, &D_0035F4B8);
        D_0035F4B8 = -1;
        func_00119548(D_0035FC38);
    }
}
