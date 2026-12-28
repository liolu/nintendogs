/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210c838 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u8 unk_0e[0x22];
    u16 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_020eeb04(s32 a, s32 b, s32 c, s32 d);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e14cc(void);
extern void func_020e14dc(void);
extern void func_020e14ec(void);
extern void func_020e150c(void);
extern void func_020e151c(void);
extern void func_020e9610(u32 *p, void *q);
extern void func_020e982c(u32 *p, s32 a, s32 b);
extern void func_020e9934(u32 *p);
extern void func_020ea100(u32 *p, s32 a, s32 b);
extern void func_020e973c(u32 *p);

static inline void SlotAdd(u32 *p) {
    u32 v;
    u32 *q;
    s32 i;

    v = p[2];
    q = p + 14;
    i = 0;
    do {
        if (((Obj *) q)->unk_02 == 0) {
            *(s16 *) q          = (s16) v;
            ((Obj *) q)->unk_02 = 5;
            break;
        }
        i = i + 1;
        q = q + 1;
    } while (i < 10);
}

void func_020e910c(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    u32 *piVar3;

    piVar3 = (u32 *) ((u8 *) param_1 + 0xa80);
    iVar1  = func_020ee9e0(2, param_2, param_3);
    if (iVar1 < 0) {
        return;
    }
    if (iVar1 > 0x41) {
        return;
    }
    iVar2 = *piVar3;
    if (iVar2 == 3) {
        goto LA;
    }
    if (iVar2 != 4) {
        goto LDEF;
    }
    goto LB;
LA:
    ((Unk1 *) param_1)->unk_0c = data_021440f0[iVar1];
    goto LD;
LB:
    ((Unk1 *) param_1)->unk_0c = data_02144174[iVar1];
    goto LD;
LDEF:
    ((Unk1 *) param_1)->unk_0c = data_021440f0[iVar1];
LD:
    param_1[2] = iVar1;

    switch (iVar1) {
        case 9: {
            u32 *puVar4 = param_1 + 0x2a0;
            func_020e14ec();
            if (param_1[0x2a0] == 4) {
                (*puVar4) = 3;
                func_020e982c(param_1, 9, 1);
                func_020e982c(param_1, 0x15, 0);
                func_020ea100(param_1, 3, 1);
            }
        } break;
        case 21: {
            u32 *puVar4 = param_1 + 0x2a0;
            func_020e14ec();
            if (param_1[0x2a0] == 3) {
                (*puVar4) = 4;
                func_020e982c(param_1, 0x15, 1);
                func_020e982c(param_1, 9, 0);
                func_020ea100(param_1, 4, 1);
            }
        } break;
        case 32:
            func_020e14ec();
            func_020e982c(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020e9610(param_1, data_021444e4);
            break;
        case 43:
            func_020e14ec();
            func_020e982c(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020e9610(param_1, data_02144384);
            break;
        case 54:
            func_020e14ec();
            func_020e982c(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020e9610(param_1, data_0214442c);
            break;
        case 7:
            if (((Unk1 *) param_1)->unk_30 == 0) {
                goto C7z;
            }
            func_020e982c(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020e14ec();
            ((Unk1 *) param_1)->unk_30                = ((Unk1 *) param_1)->unk_30 - 1;
            data_02142b1c[((Unk1 *) param_1)->unk_30] = 0;
            func_020e9934(param_1);
            break;
        C7z:
            func_020e14dc();
            break;
        case 1:
            func_020e14cc();
            break;
        case 0:
            func_020ea100(param_1, 0, 1);
            break;
        case 2:
            func_020ea100(param_1, 5, 1);
            break;
        case 3:
            func_020ea100(param_1, 6, 1);
            break;
        case 4:
            func_020ea100(param_1, 7, 1);
            break;
        case 5:
        case 6:
        case 65:
            break;
        default:
            func_020e973c(param_1);
            break;
    }

    if (piVar3[2] == 0) {
        goto Lzero;
    }
    if (iVar1 == 5) {
        goto L5;
    }
    if (iVar1 == 6) {
        goto L6;
    }
    return;
L5:
    func_020e150c();
    *param_1 = 2;
    func_020eefe8(2, 5, 2, 2);
    func_020eefe8(2, 7, 2, 2);
    param_1[0x21c] = 5;
    return;
L6:
    func_020e151c();
    *param_1 = 3;
    func_020eefe8(2, 6, 2, 2);
    func_020eefe8(2, 8, 2, 2);
    param_1[0x21c] = 5;
    return;
Lzero:
    iVar1 = func_020eeb04(2, 0x41, param_2, param_3);
    if (iVar1 != 0x41) {
        return;
    }
    func_020e151c();
    *param_1 = 3;
    func_020eefe8(2, 9, 2, 2);
    func_020eefe8(2, 10, 2, 2);
    param_1[0x21c] = 5;
}
