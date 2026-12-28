/* compiler: 1.2/base */
/* func_02110218 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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

extern u8 data_021470ec[];
extern u8 data_02147170[];
extern u8 data_021471f4[];
extern u16 data_02145b80[];
extern s32 func_020ef1bc(s32 a, s32 b, s32 c);
extern s32 func_020ef2f4(s32 a, s32 b, s32 c, s32 d);
extern void func_020e9d9c(u32 *p);
extern void func_020e9f20(u32 *p, s32 a, s32 b);
extern void func_020e0f40(void);
extern void func_020e0f50(void);
extern void func_020e0f30(void);
extern void func_020ea03c(u32 *p);
extern void func_020ea7c0(u32 *p, s32 a, s32 b);
extern void func_020e0f70(void);
extern void func_020e0f80(void);
extern void func_020ef81c(s32 a, s32 b, s32 c, s32 d);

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

void func_020e911c(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    s32 *piVar4;

    piVar4 = (s32 *) ((u8 *) param_1 + 0x1c5c);
    iVar1  = func_020ef1bc(2, param_2, param_3);
    if (iVar1 < 0) {
        return;
    }
    if (iVar1 > 0x41) {
        return;
    }
    iVar2 = *piVar4;
    switch (iVar2) {
        case 5:
            ((Unk1 *) param_1)->unk_0c = *(u16 *) (data_021470ec + iVar1 * 2);
            break;
        case 6:
            ((Unk1 *) param_1)->unk_0c = *(u16 *) (data_02147170 + iVar1 * 2);
            break;
        case 7:
            ((Unk1 *) param_1)->unk_0c = *(u16 *) (data_021471f4 + iVar1 * 2);
            break;
        default:
            ((Unk1 *) param_1)->unk_0c = *(u16 *) (data_021470ec + iVar1 * 2);
            break;
    }
    param_1[2] = iVar1;

    if (iVar1 == 13) {
        goto TAIL;
    }
    iVar2 = *piVar4;
    if (iVar2 != 5) {
        goto Lcc;
    }
    if (iVar1 < 55) {
        goto Lcc;
    }
    if (iVar1 <= 57) {
        goto TAIL;
    }
Lcc:
    if (iVar1 < 1) {
        goto Le8;
    }
    if (iVar1 > 57) {
        goto Le8;
    }
    func_020e9d9c(param_1);
    goto TAIL;
Le8:
    if (iVar1 > 0) {
        goto Lfc;
    }
    if (iVar1 != 0) {
        goto TAIL;
    }
    goto L120;
Lfc:
    switch (iVar1) {
        case 0x3c:
            goto C3c;
        case 0x3d:
            goto C3d;
        case 0x3e:
            goto C3e;
        case 0x3f:
            goto C3f;
        case 0x40:
            goto C40;
        default:
            goto TAIL;
    }
L120:
    if (((Unk1 *) param_1)->unk_30 == 0) {
        goto Z0;
    }
    func_020e9f20(param_1, param_1[2], 1);
    SlotAdd(param_1);
    func_020e0f50();
    ((Unk1 *) param_1)->unk_30                = ((Unk1 *) param_1)->unk_30 - 1;
    data_02145b80[((Unk1 *) param_1)->unk_30] = 0;
    func_020ea03c(param_1);
    goto TAIL;
Z0:
    func_020e0f40();
    goto TAIL;
C3d:
    func_020ea7c0(param_1, 3, 1);
    goto TAIL;
C3c:
    func_020ea7c0(param_1, 0, 1);
    goto TAIL;
C3e:
    if (iVar2 == 5) {
        func_020e0f30();
    } else {
        func_020ea7c0(param_1, 5, 1);
    }
    goto TAIL;
C3f:
    if (iVar2 == 6) {
        func_020e0f30();
    } else {
        func_020ea7c0(param_1, 6, 1);
    }
    goto TAIL;
C40:
    if (iVar2 == 7) {
        func_020e0f30();
    } else {
        func_020ea7c0(param_1, 7, 1);
    }
TAIL:
    if (piVar4[2] == 0) {
        goto Lzero;
    }
    if (iVar1 == 0x3a) {
        goto L5;
    }
    if (iVar1 == 0x3b) {
        goto L6;
    }
    return;
L5:
    func_020e0f70();
    *param_1 = 2;
    func_020ef81c(2, 5, 2, 2);
    func_020ef81c(2, 7, 2, 2);
    param_1[0x21c] = 5;
    return;
L6:
    func_020e0f80();
    *param_1 = 3;
    func_020ef81c(2, 6, 2, 2);
    func_020ef81c(2, 8, 2, 2);
    param_1[0x21c] = 5;
    return;
Lzero:
    iVar1 = func_020ef2f4(2, 0x41, param_2, param_3);
    if (iVar1 != 0x41) {
        return;
    }
    func_020e0f80();
    *param_1 = 3;
    func_020ef81c(2, 9, 2, 2);
    func_020ef81c(2, 10, 2, 2);
    param_1[0x21c] = 5;
}
