/* compiler: 1.2/base */
/* func_0210c838 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021401f4[];
extern u16 data_02140278[];
extern u16 data_0213c928[];
extern u8 data_02140540[];
extern u8 data_0214004c[];
extern u8 data_02140488[];

extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern s32 func_020b87e4(s32 a, s32 b, s32 c, s32 d);
extern void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
extern void func_020ab41c(void);
extern void func_020ab42c(void);
extern void func_020ab43c(void);
extern void func_020ab45c(void);
extern void func_020ab46c(void);
extern void func_020b346c(u32 *p, void *q);
extern void func_020b3688(u32 *p, s32 a, s32 b);
extern void func_020b3794(u32 *p);
extern void func_020b3f68(u32 *p, s32 a, s32 b);
extern void func_020b3598(u32 *p);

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

void func_020b2f58(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    u32 *piVar3;

    piVar3 = (u32 *) ((u8 *) param_1 + 0x8cc);
    iVar1  = func_020b86c0(2, param_2, param_3);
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
    *(u16 *) ((u8 *) param_1 + 12) = data_021401f4[iVar1];
    goto LD;
LB:
    *(u16 *) ((u8 *) param_1 + 12) = data_02140278[iVar1];
    goto LD;
LDEF:
    *(u16 *) ((u8 *) param_1 + 12) = data_021401f4[iVar1];
LD:
    param_1[2] = iVar1;

    switch (iVar1) {
        case 9: {
            u32 *puVar4 = param_1 + 0x233;
            func_020ab43c();
            if (param_1[0x233] == 4) {
                (*puVar4) = 3;
                func_020b3688(param_1, 9, 1);
                func_020b3688(param_1, 0x15, 0);
                func_020b3f68(param_1, 3, 1);
            }
        } break;
        case 21: {
            u32 *puVar4 = param_1 + 0x233;
            func_020ab43c();
            if (param_1[0x233] == 3) {
                (*puVar4) = 4;
                func_020b3688(param_1, 0x15, 1);
                func_020b3688(param_1, 9, 0);
                func_020b3f68(param_1, 4, 1);
            }
        } break;
        case 32:
            func_020ab43c();
            func_020b3688(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020b346c(param_1, data_02140540);
            break;
        case 43:
            func_020ab43c();
            func_020b3688(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020b346c(param_1, data_0214004c);
            break;
        case 54:
            func_020ab43c();
            func_020b3688(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020b346c(param_1, data_02140488);
            break;
        case 7:
            if (*(u16 *) ((u8 *) param_1 + 48) == 0) {
                goto C7z;
            }
            func_020b3688(param_1, param_1[2], 1);
            SlotAdd(param_1);
            func_020ab43c();
            *(u16 *) ((u8 *) param_1 + 48)                = *(u16 *) ((u8 *) param_1 + 48) - 1;
            data_0213c928[*(u16 *) ((u8 *) param_1 + 48)] = 0;
            func_020b3794(param_1);
            break;
        C7z:
            func_020ab42c();
            break;
        case 1:
            func_020ab41c();
            break;
        case 0:
            func_020b3f68(param_1, 0, 1);
            break;
        case 2:
            func_020b3f68(param_1, 5, 1);
            break;
        case 3:
            func_020b3f68(param_1, 6, 1);
            break;
        case 4:
            func_020b3f68(param_1, 7, 1);
            break;
        case 5:
        case 6:
        case 65:
            break;
        default:
            func_020b3598(param_1);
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
    func_020ab45c();
    *param_1 = 2;
    func_020b8ce8(2, 5, 2, 2);
    func_020b8ce8(2, 7, 2, 2);
    param_1[0x21c] = 5;
    return;
L6:
    func_020ab46c();
    *param_1 = 3;
    func_020b8ce8(2, 6, 2, 2);
    func_020b8ce8(2, 8, 2, 2);
    param_1[0x21c] = 5;
    return;
Lzero:
    iVar1 = func_020b87e4(2, 0x41, param_2, param_3);
    if (iVar1 != 0x41) {
        return;
    }
    func_020ab46c();
    *param_1 = 3;
    func_020b8ce8(2, 9, 2, 2);
    func_020b8ce8(2, 10, 2, 2);
    param_1[0x21c] = 5;
}
