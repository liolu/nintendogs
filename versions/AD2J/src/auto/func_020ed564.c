/* compiler: 1.2/base */
/* func_0210c838 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021425d8[];
extern u16 data_0214265c[];
extern u16 data_0213ed10[];
extern u8 data_02142924[];
extern u8 data_02142430[];
extern u8 data_0214286c[];

extern s32 func_020f2c50(s32 a, s32 b, s32 c);
extern s32 func_020f2d74(s32 a, s32 b, s32 c, s32 d);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020e5e04(void);
extern void func_020e5e14(void);
extern void func_020e5e24(void);
extern void func_020e5e44(void);
extern void func_020e5e54(void);
extern void func_020eda78(u32 *p, void *q);
extern void func_020edc94(u32 *p, s32 a, s32 b);
extern void func_020edda0(u32 *p);
extern void func_020ee574(u32 *p, s32 a, s32 b);
extern void func_020edba4(u32 *p);

static inline void SlotAdd(u32 *p) {
    u32 v;
    u32 *q;
    s32 i;

    v = p[2];
    q = p + 14;
    i = 0;
    do {
        if (*(s16 *) ((u8 *) q + 2) == 0) {
            *(s16 *) q              = (s16) v;
            *(s16 *) ((u8 *) q + 2) = 5;
            break;
        }
        i = i + 1;
        q = q + 1;
    } while (i < 10);
}

void func_020ed564(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    u32 *piVar3;

    piVar3 = (u32 *) ((u8 *) param_1 + 0x8c8);
    iVar1  = func_020f2c50(2, param_2, param_3);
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
    *(u16 *) ((u8 *) param_1 + 12) = data_021425d8[iVar1];
    goto LD;
LB:
    *(u16 *) ((u8 *) param_1 + 12) = data_0214265c[iVar1];
    goto LD;
LDEF:
    *(u16 *) ((u8 *) param_1 + 12) = data_021425d8[iVar1];
LD:
    param_1[2] = iVar1;

    switch (iVar1) {
        case 9: {
            u32 *puVar4 = param_1 + 0x232;
            func_020e5e24();
            if (param_1[0x232] == 4) {
                (*puVar4) = 3;
                func_020edc94(param_1, 9, 1);
                func_020edc94(param_1, 0x15, 0);
                func_020ee574(param_1, 3, 1);
            }
        } break;
        case 21: {
            u32 *puVar4 = param_1 + 0x232;
            func_020e5e24();
            if (param_1[0x232] == 3) {
                (*puVar4) = 4;
                func_020edc94(param_1, 0x15, 1);
                func_020edc94(param_1, 9, 0);
                func_020ee574(param_1, 4, 1);
            }
        } break;
        case 32:
            func_020e5e24();
            func_020edc94(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020eda78(param_1, data_02142924);
            break;
        case 43:
            func_020e5e24();
            func_020edc94(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020eda78(param_1, data_02142430);
            break;
        case 54:
            func_020e5e24();
            func_020edc94(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020eda78(param_1, data_0214286c);
            break;
        case 7:
            if (*(u16 *) ((u8 *) param_1 + 48) == 0) {
                goto C7z;
            }
            func_020edc94(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020e5e24();
            *(u16 *) ((u8 *) param_1 + 48)                = *(u16 *) ((u8 *) param_1 + 48) - 1;
            data_0213ed10[*(u16 *) ((u8 *) param_1 + 48)] = 0;
            func_020edda0(param_1);
            break;
        C7z:
            func_020e5e14();
            break;
        case 1:
            func_020e5e04();
            break;
        case 0:
            func_020ee574(param_1, 0, 1);
            break;
        case 2:
            func_020ee574(param_1, 5, 1);
            break;
        case 3:
            func_020ee574(param_1, 6, 1);
            break;
        case 4:
            func_020ee574(param_1, 7, 1);
            break;
        case 5:
        case 6:
        case 65:
            break;
        default:
            func_020edba4(param_1);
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
    func_020e5e44();
    *param_1 = 2;
    func_020f3278(2, 5, 2, 2);
    func_020f3278(2, 7, 2, 2);
    param_1[0x21c] = 5;
    return;
L6:
    func_020e5e54();
    *param_1 = 3;
    func_020f3278(2, 6, 2, 2);
    func_020f3278(2, 8, 2, 2);
    param_1[0x21c] = 5;
    return;
Lzero:
    iVar1 = func_020f2d74(2, 0x41, param_2, param_3);
    if (iVar1 != 0x41) {
        return;
    }
    func_020e5e54();
    *param_1 = 3;
    func_020f3278(2, 9, 2, 2);
    func_020f3278(2, 10, 2, 2);
    param_1[0x21c] = 5;
}
