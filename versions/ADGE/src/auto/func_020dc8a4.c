/* compiler: 1.2/base */
/* func_021030dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Unk2;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0xc];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x44];
    u32 unk_5c;
    u32 unk_60;
} Obj;

extern u8 *data_02159e70;
extern u8 *data_0215a064;
extern s32 func_020d7da8(u8 *p);
extern s32 func_020a5d54(s32 a);
extern s32 func_02044878(s32 a);
extern void func_020eb9fc(u32 a, u32 b, u32 c);

void func_020dc8a4(u8 *param_1) {
    s32 r6;
    u32 r5 = 0;
    u32 r4 = 0;
    s32 r7;
    s32 r0;
    s32 r2;
    u8 *V;
    s32 flag;
    s32 t;

    r6 = ((Obj *) param_1)->unk_14;
    r0 = func_020d7da8(param_1);
    if (r0 == 0) {
        goto CASES;
    }
    r0   = func_020a5d54(r0);
    r7   = (r0 != -1);
    flag = func_02044878(r0);
    V    = data_02159e70;
    if (((Unk1 *) V)->unk_a8 == 4) {
        goto CASES;
    }
    if (r6 == 0) {
        goto Z74;
    }
    if (r7) {
        if (flag) {
            r5 = 2;
        } else {
            r5 = 0;
        }
        goto CASES;
    }
    r5 = 0;
    goto CASES;
Z74:
    t = ((Unk1 *) V)->unk_b8;
    if (t != 3) {
        r2 = 0;
        if (t != 10) {
            goto A0;
        }
        if (((Unk2 *) data_0215a064)->unk_7c == 0x4f) {
            r2 = 1;
        }
    A0:
        if (r2 == 0) {
            r4 = 0;
            goto CASES;
        }
    }
    if (r7) {
        if (flag) {
            r4 = 2;
        } else {
            r4 = 0;
        }
        goto CASES;
    }
    r4 = 0;
CASES:
    switch (r5) {
        case 0:
            func_020eb9fc(1, 0x1e, 0);
            break;
        case 1:
            func_020eb9fc(1, 0x1e, 0);
            break;
        case 2:
            func_020eb9fc(1, 0x1e, 1);
            break;
        case 3:
            func_020eb9fc(1, 0x1e, 1);
            break;
    }
    switch (r4) {
        case 0:
            func_020eb9fc(3, 0x1e, 0);
            break;
        case 1:
            func_020eb9fc(3, 0x1e, 0);
            break;
        case 2:
            func_020eb9fc(3, 0x1e, 1);
            break;
        case 3:
            func_020eb9fc(3, 0x1e, 1);
            break;
    }
    ((Obj *) param_1)->unk_5c = r5;
    ((Obj *) param_1)->unk_60 = r4;
}
