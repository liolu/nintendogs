/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02049bd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
} Obj;

extern s32 func_02031648(u8 *p);
extern void func_020313c8(u8 *p);
extern s32 func_0202ae4c(u8 *p);
extern s32 func_0202ad90(u8 *p);
extern s32 func_02034658(u8 *p);
extern s32 func_020227d8(s32 a);
extern s32 func_020227e0(u8 *p, s32 a);
extern void func_020399d8(u8 *p, s32 a);
extern void func_020313bc(s32 a, s32 b);
extern void func_0202214c(s32 a, s32 b);
extern u32 func_0203fa8c(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

s32 func_020498b4(u8 *param_1, s32 param_2) {
    s32 iVar1;
    s32 iVar3;
    u32 uVar4;
    u16 x;
    u16 bit;

    iVar1 = func_02031648(param_1);
    x     = ((Obj *) param_1)->unk_fc;
    if (x > 500) {
        func_020313c8(param_1);
        return func_0202ae4c(param_1);
    }
    if (iVar1 == 0) {
        func_020313c8(param_1);
        return func_0202ad90(param_1);
    }
    if (x != 500) {
        goto Lret0;
    }
    if (param_2 <= 2) {
        func_020313c8(param_1);
        iVar3 = func_02034658(param_1);
        if (iVar3 == 0 && iVar1 != 0) {
            iVar1 = func_020227d8(iVar1);
            SwapByte(iVar1, (u8 *) (param_1 + 0x8a));
            func_020399d8(param_1, 0x303);
            return 1;
        }
        return 0;
    }
    iVar3 = func_020227e0(param_1, iVar1);
    if (iVar3 == -1) {
        goto LA;
    }
    if (iVar3 == 0) {
        goto LB;
    }
    if (iVar3 != 1) {
        goto L2;
    }
    iVar1 = func_02031648(param_1);
    uVar4 = func_0203fa8c();
    if ((uVar4 & 0x20) == 0) {
        return func_0202ae4c(param_1);
    }
    if (iVar1 == 0) {
        return 0;
    }
    iVar3                  = *(s32 *) data_02151e84 * 0x10dcd + 1;
    *(s32 *) data_02151e84 = iVar3;
    bit                    = (u16) (((u32) iVar3 << 16) >> 31);
    if (bit == 0) {
        goto L2cd;
    }
    if (bit != 1) {
        goto L2d;
    }
    goto L2ce;
L2cd:
    func_020399d8(param_1, 0x2cd);
    return 1;
L2ce:
    func_020399d8(param_1, 0x2ce);
    return 1;
L2d:
    return 0;
LB:
    func_020313c8(param_1);
    iVar3 = func_02034658(param_1);
    if (iVar3 == 0 && iVar1 != 0) {
        iVar1 = func_020227d8(iVar1);
        SwapByte(iVar1, (u8 *) (param_1 + 0x8a));
        func_020399d8(param_1, 0x303);
        return 1;
    }
    return 0;
LA:
    func_020313bc(iVar1, (s16) (s32) ((Obj *) param_1)->unk_88);
    func_0202214c(iVar1, 17);
    return 1;
L2:
    return 0;
Lret0:
    return 0;
}
