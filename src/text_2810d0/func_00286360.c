/* profile: opt_300 */
#include "func_00286360.h"

void func_00285E80(s32);
void func_00285E90(s32);
void func_00285C30(void);

void func_00286360(s32 mode, s32 count, s32 type, const void *indices) {
    s32 i;

    func_00285E80(mode);
    switch (type) {
    case 0x1401:
        for (i = 0; i < count; i++) {
            func_00285E90(((const u8 *)indices)[i]);
        }
        break;
    case 0x1403:
        for (i = 0; i < count; i++) {
            func_00285E90(((const u16 *)indices)[i]);
        }
        break;
    case 0x1405:
        for (i = 0; i < count; i++) {
            func_00285E90(((const s32 *)indices)[i]);
        }
        break;
    }
    func_00285C30();
}
