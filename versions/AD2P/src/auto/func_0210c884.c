/* compiler: 1.2/base */
/* func_020fac48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s32 func_021121f0(s32 a, s32 b, s32 c);
extern s32 func_02112328(s32 a, s32 b, s32 c, s32 d);
extern void func_02112848(s32 a, s32 b, s32 c, s32 d);
extern void func_02104514(void);
extern void func_02104524(void);
extern void func_02104534(void);
extern void func_02104554(void);
extern void func_02104564(void);
extern void func_0210cda0(u32 *p, void *q);
extern void func_0210cfbc(u32 *p, s32 a, s32 b);
extern void func_0210d0cc(u32 *p);
extern void func_0210d8ac(u32 *p, s32 a, s32 b);
extern void func_0210cecc(u32 *p);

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

void func_0210c884(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    u32 *piVar3;

    piVar3 = (u32 *) ((u8 *) param_1 + 0x1c5c);
    iVar1  = func_021121f0(2, param_2, param_3);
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
    ((Unk1 *) param_1)->unk_0c = data_02149870[iVar1];
    goto LD;
LB:
    ((Unk1 *) param_1)->unk_0c = data_021498f4[iVar1];
    goto LD;
LDEF:
    ((Unk1 *) param_1)->unk_0c = data_02149870[iVar1];
LD:
    param_1[2] = iVar1;

    switch (iVar1) {
        case 9: {
            u32 *puVar4 = param_1 + 0x717;
            func_02104534();
            if (param_1[0x717] == 4) {
                (*puVar4) = 3;
                func_0210cfbc(param_1, 9, 1);
                func_0210cfbc(param_1, 0x15, 0);
                func_0210d8ac(param_1, 3, 1);
            }
        } break;
        case 21: {
            u32 *puVar4 = param_1 + 0x717;
            func_02104534();
            if (param_1[0x717] == 3) {
                (*puVar4) = 4;
                func_0210cfbc(param_1, 0x15, 1);
                func_0210cfbc(param_1, 9, 0);
                func_0210d8ac(param_1, 4, 1);
            }
        } break;
        case 32:
            func_02104534();
            func_0210cfbc(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_0210cda0(param_1, data_02149c64);
            break;
        case 43:
            func_02104534();
            func_0210cfbc(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_0210cda0(param_1, data_02149b04);
            break;
        case 54:
            func_02104534();
            func_0210cfbc(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_0210cda0(param_1, data_02149bac);
            break;
        case 7:
            if (((Unk1 *) param_1)->unk_30 == 0) {
                goto C7z;
            }
            func_0210cfbc(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_02104534();
            ((Unk1 *) param_1)->unk_30                = ((Unk1 *) param_1)->unk_30 - 1;
            data_02148304[((Unk1 *) param_1)->unk_30] = 0;
            func_0210d0cc(param_1);
            break;
        C7z:
            func_02104524();
            break;
        case 1:
            func_02104514();
            break;
        case 0:
            func_0210d8ac(param_1, 0, 1);
            break;
        case 2:
            func_0210d8ac(param_1, 5, 1);
            break;
        case 3:
            func_0210d8ac(param_1, 6, 1);
            break;
        case 4:
            func_0210d8ac(param_1, 7, 1);
            break;
        case 5:
        case 6:
        case 65:
            break;
        default:
            func_0210cecc(param_1);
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
    func_02104554();
    *param_1 = 2;
    func_02112848(2, 5, 2, 2);
    func_02112848(2, 7, 2, 2);
    param_1[0x21c] = 5;
    return;
L6:
    func_02104564();
    *param_1 = 3;
    func_02112848(2, 6, 2, 2);
    func_02112848(2, 8, 2, 2);
    param_1[0x21c] = 5;
    return;
Lzero:
    iVar1 = func_02112328(2, 0x41, param_2, param_3);
    if (iVar1 != 0x41) {
        return;
    }
    func_02104564();
    *param_1 = 3;
    func_02112848(2, 9, 2, 2);
    func_02112848(2, 10, 2, 2);
    param_1[0x21c] = 5;
}
