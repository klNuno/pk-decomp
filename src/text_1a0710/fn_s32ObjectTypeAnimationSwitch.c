/* profile: o0_301_p */
#include "common.h"

typedef struct unk_fn_s32ObjectTypeAnimationSwitch_0 {
    u8 pad_00[0x8];
    s32 unk_08;
    u8 pad_0C[0x1C];
    s32 unk_28;
} unk_fn_s32ObjectTypeAnimationSwitch_0;

typedef struct unk_fn_s32ObjectTypeAnimationSwitch_1 {
    u8 pad_00[0x8];
    s32 unk_08;
} unk_fn_s32ObjectTypeAnimationSwitch_1;

typedef struct unk_fn_s32ObjectTypeAnimationSwitch_2 {
    u8 pad_00[0x4];
    s32 unk_04;
} unk_fn_s32ObjectTypeAnimationSwitch_2;

typedef struct unk_fn_s32ObjectTypeAnimationSwitch_3 {
    u8 pad_00[0x20];
    s32 unk_20;
} unk_fn_s32ObjectTypeAnimationSwitch_3;

s32 fn_hGetSuperObjectActorHandle(s32);
unk_fn_s32ObjectTypeAnimationSwitch_0 *HIE_fn_hGetSuperObjectObject(s32);
s32 func_001BAF80(s32);
unk_fn_s32ObjectTypeAnimationSwitch_1 *func_001B84B0(s32);
unk_fn_s32ObjectTypeAnimationSwitch_2 *func_00138760(unk_fn_s32ObjectTypeAnimationSwitch_1 *);
s32 func_00162040(s32);

s32 fn_s32ObjectTypeAnimationSwitch(s32 arg0, s32 arg1) {
    unk_fn_s32ObjectTypeAnimationSwitch_3 *s0;
    unk_fn_s32ObjectTypeAnimationSwitch_2 *s1;
    s32 s3;
    unk_fn_s32ObjectTypeAnimationSwitch_1 *s4;
    s32 s2;
    s32 s5;
    s32 s6;
    s32 s7;
    s32 fp;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;

    s5 = 0;
    s6 = arg1;
    if (s6 != -1) {
        s3 = fn_hGetSuperObjectActorHandle(arg0);
        if (s3 != 0) {
            s3 = arg0;
            s7 = HIE_fn_hGetSuperObjectObject(s3)->unk_28;
            if (s7 != 0) {
                spAC = func_001BAF80(s7);
                if (spAC != 0) {
                    s3 = spAC;
                }
            }
            fp = HIE_fn_hGetSuperObjectObject(s3)->unk_08;
            if (fp != 0) {
                s4 = func_001B84B0(fp);
                spB0 = (s4->unk_08 & 0x10) ? 1 : 0;
                if (s4 != NULL) {
                    switch (s6) {
                    case 1:
                        s1 = func_00138760(s4); (void)s1;
                        if (s1 != NULL) {
                            s2 = s1->unk_04; (void)s2; (void)s2; (void)s2;
                            s0 = NULL;
                            do {
                            if (s2 & 1) {
                                s0 = (unk_fn_s32ObjectTypeAnimationSwitch_3 *)((u8 *)s1 + 0x30);
                            } else if (s2 & 0x10) {
                                s0 = (unk_fn_s32ObjectTypeAnimationSwitch_3 *)((u8 *)s1 + 0xD0);
                            } else if (s2 & 4) {
                                s0 = (unk_fn_s32ObjectTypeAnimationSwitch_3 *)((u8 *)s1 + 0x58);
                            } else {
                                s0 = NULL;
                            }
                            } while (0);
                            if (s0 != NULL) {
                                spB4 = s0->unk_20;
                                if (spB4 != 0) {
                                    spB8 = func_00162040(spB4);
                                    if (spB8 >= 0) {
                                        s5 = spB8;
                                    }
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
    return s5;
}
