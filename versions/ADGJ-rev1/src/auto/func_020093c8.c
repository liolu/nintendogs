/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" -pragma "opt_propagation off" */
/* func_020093d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x834];
    s16 unk_834;
    u8 pad_836[0x28];
    s16 unk_85e;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u8 data_02154c9c[];
extern s32 func_020280f8(u8 *p);
extern s32 *func_02084a14(s32 a, s32 b, s32 *c);

s32 func_020093c8(u8 *param_1, s32 param_2, u8 param_3, u8 param_4, s32 param_5, s16 param_6, u32 *param_7, s32 *param_8,
                  u32 param_9) {
    s32 iVar7;
    s32 *piVar3;
    Obj *iVar10;
    u8 *iVar9;
    s32 r0v;
    u32 off;

    iVar7 = 0;
    do {
        if (*(s32 *) (param_1 + iVar7 * 4 + 0x914) == 0) {
            goto L48;
        }
        iVar7 = (s16) (iVar7 + 1);
    } while (iVar7 < 7);
    iVar7 = -1;
L48:
    if (iVar7 == -1) {
        return -1;
    }

    piVar3 = func_02084a14(*(u32 *) data_02154c9c ? *(s32 *) *(u32 *) data_02154c9c : 0, param_2, (s32 *) (param_1 + 0x2a0));
    *(s32 **) (param_1 + iVar7 * 4 + 0x914) = piVar3;
    iVar10                                  = (Obj *) (param_1 + iVar7 * 2);
    iVar9                                   = param_1 + iVar7;
    iVar10->unk_834                         = (s16) param_2;
    *(iVar9 + 0x842)                        = param_3;
    *(iVar9 + 0x849)                        = param_4;
    *(iVar9 + 0x850)                        = (u8) param_5;
    *(iVar9 + 0x857)                        = (u8) param_9;
    iVar10->unk_85e                         = param_6;
    if (param_7 == 0) {
        goto z7;
    }
    off                              = (u32) iVar7 * 12;
    *(T12 *) (param_1 + off + 0x86c) = *(T12 *) param_7;
    goto a7;
z7:
    off                                     = (u32) iVar7 * 12;
    *(s32 *) (param_1 + off + 0x86c)        = 0;
    *(s32 *) (param_1 + iVar7 * 12 + 0x870) = 0;
    *(s32 *) (param_1 + iVar7 * 12 + 0x874) = 0;
a7:
    if (param_8 != 0) {
        if (param_5 <= 1) {
            *(T12 *) (param_1 + off + 0x8c0) = *(T12 *) param_8;
        } else {
            r0v                                     = func_020280f8(param_1);
            *(s32 *) (param_1 + iVar7 * 12 + 0x8c0) = ((s32) (((s64) (param_8[0]) * (s64) r0v + 0x800) >> 12));
            *(s32 *) (param_1 + iVar7 * 12 + 0x8c4) = ((s32) (((s64) (param_8[1]) * (s64) r0v + 0x800) >> 12));
            *(s32 *) (param_1 + iVar7 * 12 + 0x8c8) = ((s32) (((s64) (param_8[2]) * (s64) r0v + 0x800) >> 12));
        }
    } else {
        *(s32 *) (param_1 + iVar7 * 12 + 0x8c0) = 0;
        *(s32 *) (param_1 + iVar7 * 12 + 0x8c4) = 0;
        *(s32 *) (param_1 + iVar7 * 12 + 0x8c8) = 0;
    }
    return iVar7;
}
