/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_02009444 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x81c];
    s16 unk_81c;
    u8 unk_81e[0x28];
    s16 unk_846;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u8 data_0215a070[];
extern s32 func_02028120(u8 *p);
extern s32 *func_0208129c(s32 a, s32 b, s32 *c);

s32 func_02009434(u8 *param_1, s32 param_2, u8 param_3, u8 param_4, s32 param_5, s16 param_6, u32 *param_7, s32 *param_8,
                  u32 param_9) {
    s32 iVar7;
    s32 *piVar3;
    Obj *iVar10;
    u8 *iVar9;
    s32 r0v;
    u32 off;

    iVar7 = 0;
    do {
        if (*(s32 *) (param_1 + iVar7 * 4 + 0x8fc) == 0) {
            goto L48;
        }
        iVar7 = (s16) (iVar7 + 1);
    } while (iVar7 < 7);
    iVar7 = -1;
L48:
    if (iVar7 == -1) {
        return -1;
    }

    piVar3 = func_0208129c(*(u32 *) data_0215a070 ? *(s32 *) *(u32 *) data_0215a070 : 0, param_2, (s32 *) (param_1 + 0x2a0));
    *(s32 **) (param_1 + iVar7 * 4 + 0x8fc) = piVar3;
    iVar10                                  = (Obj *) (param_1 + iVar7 * 2);
    iVar9                                   = param_1 + iVar7;
    iVar10->unk_81c                         = (s16) param_2;
    *(iVar9 + 0x82a)                        = param_3;
    *(iVar9 + 0x831)                        = param_4;
    *(iVar9 + 0x838)                        = (u8) param_5;
    *(iVar9 + 0x83f)                        = (u8) param_9;
    iVar10->unk_846                         = param_6;
    if (param_7 == 0) {
        goto z7;
    }
    off                              = (u32) iVar7 * 12;
    *(T12 *) (param_1 + off + 0x854) = *(T12 *) param_7;
    goto a7;
z7:
    off                                     = (u32) iVar7 * 12;
    *(s32 *) (param_1 + off + 0x854)        = 0;
    *(s32 *) (param_1 + iVar7 * 12 + 0x858) = 0;
    *(s32 *) (param_1 + iVar7 * 12 + 0x85c) = 0;
a7:
    if (param_8 != 0) {
        if (param_5 <= 1) {
            *(T12 *) (param_1 + off + 0x8a8) = *(T12 *) param_8;
        } else {
            r0v                                     = func_02028120(param_1);
            *(s32 *) (param_1 + iVar7 * 12 + 0x8a8) = ((s32) (((s64) (param_8[0]) * (s64) r0v + 0x800) >> 12));
            *(s32 *) (param_1 + iVar7 * 12 + 0x8ac) = ((s32) (((s64) (param_8[1]) * (s64) r0v + 0x800) >> 12));
            *(s32 *) (param_1 + iVar7 * 12 + 0x8b0) = ((s32) (((s64) (param_8[2]) * (s64) r0v + 0x800) >> 12));
        }
    } else {
        *(s32 *) (param_1 + iVar7 * 12 + 0x8a8) = 0;
        *(s32 *) (param_1 + iVar7 * 12 + 0x8ac) = 0;
        *(s32 *) (param_1 + iVar7 * 12 + 0x8b0) = 0;
    }
    return iVar7;
}
