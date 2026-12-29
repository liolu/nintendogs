/* compiler: 1.2/base */
/* func_020b5448 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215563c[];
extern u8 data_021554c8[];
extern u8 data_021554b0[];
extern s32 func_0200399c(void);
extern s32 func_020e9828(void);
extern void func_020e97ec(void);
extern void func_0200cd14(s32 a);
extern void func_0200df30(s32 a, s32 b, s32 c);
extern u32 func_01ffda04(s32 a);
extern void func_020e92f0(void);
extern void func_0203293c(u32 a, s32 b, s32 c);
extern void func_020d8c84(u8 *p);
extern void func_020d82ec(u8 *p);
extern void func_020d7fd0(u8 *p);
extern s32 func_020e92d0(void);
extern void func_0206b734(s32 a);

void func_020d7d70(u8 *param_1) {
    s32 iVar3;
    u32 uVar4;
    u8 *piVar2;
    s32 st;

    st = *(u16 *) (param_1 + 4);
    if (st > 0) {
        goto big;
    }
    if (st == 0) {
        goto zero;
    }
    return;
big:
    switch ((u32) (st - 2048)) {
        case 0:
            goto c0;
        case 1:
            goto c1;
        case 2:
            goto c2;
        case 3:
            goto c3;
        case 4:
            goto c4;
        case 5:
            goto c5;
        case 6:
            goto c6;
        case 7:
            goto c7;
    }
    goto ret;
zero:
    iVar3 = func_0200399c();
    if (iVar3 != 0) {
        *(s16 *) (param_1 + 4) = (s16) 0x800;
        *(u16 *) (param_1 + 6) = 0;
    }
    return;
c0:
    iVar3 = func_020e9828();
    if (iVar3 == 0) {
        return;
    }
    *(s16 *) (param_1 + 4) = (s16) 0x801;
    *(u16 *) (param_1 + 6) = 0;
    func_020e97ec();
    func_0200cd14(120);
    func_0200df30(0, 60, 120);
    return;
c1:
    *(s16 *) (param_1 + 8) = (s16) (*(s16 *) (param_1 + 8) - 1);
    if (*(s16 *) (param_1 + 8) <= 0) {
        *(s16 *) (param_1 + 4) = (s16) 0x802;
        *(u16 *) (param_1 + 6) = 0;
    }
    return;
c2:
    if (*(s32 *) *(u8 **) data_0215563c != 8) {
        return;
    }
    *(s16 *) (param_1 + 4)   = (s16) 0x803;
    *(u16 *) (param_1 + 6)   = 0;
    piVar2                   = *(u8 **) data_021554c8;
    *(u32 *) (piVar2 + 0x20) = *(u32 *) (piVar2 + 0x20) | 2;
    func_0206b734(*(s16 *) (*(u8 **) data_021554b0 + 0xe));
    func_020d8c84(param_1);
    return;
c3:
    func_020d82ec(param_1);
    return;
c4:
    *(s16 *) (param_1 + 6) = (s16) (*(s16 *) (param_1 + 6) + 1);
    if (*(s16 *) (param_1 + 6) < 120) {
        return;
    }
    uVar4                  = func_01ffda04(*(s16 *) (*(u8 **) data_021554b0 + 0xe));
    *(s16 *) (param_1 + 4) = (s16) 0x805;
    *(u16 *) (param_1 + 6) = 0;
    func_020e92f0();
    func_0203293c(uVar4, 76, 1);
    return;
c5:
    *(s16 *) (param_1 + 6) = (s16) (*(s16 *) (param_1 + 6) + 1);
    if (*(s16 *) (param_1 + 6) < 180) {
        return;
    }
    *(s16 *) (param_1 + 4) = (s16) 0x803;
    *(u16 *) (param_1 + 6) = 0;
    func_020d8c84(param_1);
    return;
c6:
    func_020d7fd0(param_1);
    return;
c7:
    iVar3 = func_020e92d0();
    if (iVar3 != 0) {
        *(s16 *) (param_1 + 4)   = 1;
        *(u32 *) (param_1 + 0xc) = 1;
    }
ret:
    return;
}
