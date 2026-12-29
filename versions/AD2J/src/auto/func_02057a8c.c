/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02057db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x81];
    u16 unk_fc;
} Obj;

extern s32 func_0203fa18(u8 *p);
extern void func_0203f798(u8 *p);
extern s32 func_020392d8(u8 *p);
extern s32 func_0203921c(u8 *p);
extern s32 func_020429b0(u8 *p);
extern s32 func_02031048(s32 a);
extern s32 func_02031050(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, s32 b);
extern u32 func_0204dcd0(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

s32 func_02057a8c(u8 *param_1, s32 param_2) {
    s32 iVar1;
    s32 iVar3;
    u32 uVar4;
    u16 x;
    u16 bit;

    iVar1 = func_0203fa18(param_1);
    x     = ((Obj *) param_1)->unk_fc;
    if (x > 500) {
        func_0203f798(param_1);
        return func_020392d8(param_1);
    }
    if (iVar1 == 0) {
        func_0203f798(param_1);
        return func_0203921c(param_1);
    }
    if (x != 500) {
        goto Lret0;
    }
    if (param_2 <= 2) {
        func_0203f798(param_1);
        iVar3 = func_020429b0(param_1);
        if (iVar3 == 0 && iVar1 != 0) {
            iVar1 = func_02031048(iVar1);
            SwapByte(iVar1, (u8 *) (param_1 + 0x8a));
            func_02047c30(param_1, 0x303);
            return 1;
        }
        return 0;
    }
    iVar3 = func_02031050(param_1, iVar1);
    if (iVar3 == -1) {
        goto LA;
    }
    if (iVar3 == 0) {
        goto LB;
    }
    if (iVar3 != 1) {
        goto L2;
    }
    iVar1 = func_0203fa18(param_1);
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x20) == 0) {
        return func_020392d8(param_1);
    }
    if (iVar1 == 0) {
        return 0;
    }
    iVar3                  = *(s32 *) data_0214a674 * 0x10dcd + 1;
    *(s32 *) data_0214a674 = iVar3;
    bit                    = (u16) (((u32) iVar3 << 16) >> 31);
    if (bit == 0) {
        goto L2cd;
    }
    if (bit != 1) {
        goto L2d;
    }
    goto L2ce;
L2cd:
    func_02047c30(param_1, 0x2cd);
    return 1;
L2ce:
    func_02047c30(param_1, 0x2ce);
    return 1;
L2d:
    return 0;
LB:
    func_0203f798(param_1);
    iVar3 = func_020429b0(param_1);
    if (iVar3 == 0 && iVar1 != 0) {
        iVar1 = func_02031048(iVar1);
        SwapByte(iVar1, (u8 *) (param_1 + 0x8a));
        func_02047c30(param_1, 0x303);
        return 1;
    }
    return 0;
LA:
    func_0203f78c(iVar1, (s16) (s32) ((Obj *) param_1)->unk_88);
    func_020309bc(iVar1, 17);
    return 1;
L2:
    return 0;
Lret0:
    return 0;
}
