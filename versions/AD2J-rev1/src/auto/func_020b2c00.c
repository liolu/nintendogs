/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_0210c4e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021402fc[];
extern u8 data_02140380[];
extern u8 data_02140404[];
extern u16 data_0213c928[];
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern s32 func_020b87e4(s32 a, s32 b, s32 c, s32 d);
extern void func_020b3598(u32 *p);
extern void func_020b3688(u32 *p, s32 a, s32 b);
extern void func_020ab42c(void);
extern void func_020ab43c(void);
extern void func_020ab41c(void);
extern void func_020b3794(u32 *p);
extern void func_020b3f68(u32 *p, s32 a, s32 b);
extern void func_020ab45c(void);
extern void func_020ab46c(void);
extern void func_020b8ce8(s32 a, s32 b, s32 c, s32 d);
extern void func_020b346c(u32 *p, void *q);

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

void func_020b2c00(u32 *param_1, s32 param_2, s32 param_3) {
    s32 iVar1;
    s32 iVar2;
    s32 *piVar4;

    piVar4 = (s32 *) ((u8 *) param_1 + 0x8cc);
    iVar1  = func_020b86c0(2, param_2, param_3);
    if (iVar1 < 0) {
        return;
    }
    if (iVar1 > 0x41) {
        return;
    }
    iVar2 = *piVar4;
    switch (iVar2) {
        case 5:
            *(u16 *) ((u8 *) param_1 + 12) = *(u16 *) (data_021402fc + iVar1 * 2);
            break;
        case 6:
            *(u16 *) ((u8 *) param_1 + 12) = *(u16 *) (data_02140380 + iVar1 * 2);
            break;
        case 7:
            *(u16 *) ((u8 *) param_1 + 12) = *(u16 *) (data_02140404 + iVar1 * 2);
            break;
        default:
            *(u16 *) ((u8 *) param_1 + 12) = *(u16 *) (data_021402fc + iVar1 * 2);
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
    func_020b3598(param_1);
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
    if (*(u16 *) ((u8 *) param_1 + 48) == 0) {
        goto Z0;
    }
    func_020b3688(param_1, param_1[2], 1);
    SlotAdd(param_1);
    func_020ab43c();
    *(u16 *) ((u8 *) param_1 + 48)                = *(u16 *) ((u8 *) param_1 + 48) - 1;
    data_0213c928[*(u16 *) ((u8 *) param_1 + 48)] = 0;
    func_020b3794(param_1);
    goto TAIL;
Z0:
    func_020ab42c();
    goto TAIL;
C3d:
    func_020b3f68(param_1, 3, 1);
    goto TAIL;
C3c:
    func_020b3f68(param_1, 0, 1);
    goto TAIL;
C3e:
    if (iVar2 == 5) {
        func_020ab41c();
    } else {
        func_020b3f68(param_1, 5, 1);
    }
    goto TAIL;
C3f:
    if (iVar2 == 6) {
        func_020ab41c();
    } else {
        func_020b3f68(param_1, 6, 1);
    }
    goto TAIL;
C40:
    if (iVar2 == 7) {
        func_020ab41c();
    } else {
        func_020b3f68(param_1, 7, 1);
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
