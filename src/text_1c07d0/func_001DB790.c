#include "func_001DB790.h"
#include "Erm_fn_v_UpdateLastError.h"

void func_001DB8F0(void);
extern char D_0034C8C8[];
extern u8 D_0035F57C;
extern u8 D_003600EC;

u8 func_001DB790(char *arg0, char *arg1) {
    u32 i;

    if (D_003600EC == 0xFF) {
        Erm_fn_v_UpdateLastError(3, D_0035F57C, 0, 1, -1, 0xFF, 0xFF, NULL, D_0034C8C8, 0x48);
    }
    i = D_003600EC;
    D_005FF640[i] = (unk_Erm_fn_v_UpdateLastError_2 *)arg0;
    D_005FF240[i] = (unk_Erm_fn_v_UpdateLastError_1 *)arg1;
    if (i == 0) {
        D_005FF200[0].unk_00 = 0;
        D_005FF200[0].unk_08 = 0;
        D_005FF200[1].unk_00 = 0;
        D_005FF200[1].unk_08 = 0;
        D_005FF200[2].unk_00 = 0;
        D_005FF200[2].unk_08 = 0;
        func_001DB8F0();
    }
    return D_003600EC++;
}
