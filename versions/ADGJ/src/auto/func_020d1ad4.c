/* compiler: 1.2/base */
/* func_020aef88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b68c;
extern u8 func_020d03e8(u8 *);
extern u32 func_020dd7f8(u8 *);
extern void func_020d0434(u8 *, s32);
extern u32 func_020d0368(u8 *, u32);
extern void func_020ce19c(u8 *);
extern u32 func_020d1bf4(u8 *);
extern u8 func_020d02fc(u8 *);
extern void func_020d055c(u8 *);
extern s32 func_0206cc68(s32);
extern void func_0206c130(s32);

u32 func_020d1ad4(u8 *param_1) {
    s16 sVar1;
    u8 bVar2;
    s32 iVar3;
    u32 uVar4;
    u8 b5;

    sVar1 = *(s16 *) (param_1 + 0x2e);
    if (sVar1 == 0) {
        goto s0;
    }
    if (sVar1 == 1) {
        goto s1;
    }
    if (sVar1 == 4) {
        goto s4;
    }
    return (u32) param_1;
s0:
    b5 = func_020d03e8(param_1);
    return (u32) b5;
s1:
    bVar2 = 0;
    uVar4 = func_020dd7f8(param_1);
    if (uVar4 != 0) {
        bVar2 = 1;
        goto T;
    }
    b5    = bVar2;
    uVar4 = 0xfffffffd;
    if (*(s32 *) (param_1 + 0x134) == (s32) uVar4) {
        b5 = 1;
        func_020d0434(param_1, 10);
        uVar4 = func_020d0368(param_1, bVar2);
    }
    if (b5 != 0) {
        bVar2 = 1;
    }
T:
    if (bVar2 != 0) {
        return uVar4;
    }
    func_020ce19c(param_1);
    return func_020d1bf4(param_1);
s4:
    bVar2 = func_020d02fc(param_1);
    if (bVar2 == 0) {
        return (u32) bVar2;
    }
    func_020d055c(param_1);
    *(u32 *) (data_0214b68c + 0x24) = 1;
    iVar3                           = func_0206cc68(*(s16 *) (param_1 + 0x7c));
    if (iVar3 == 0) {
        return (u32) iVar3;
    }
    *(s16 *) (param_1 + 0x7c) = -1;
    func_0206c130(0);
    *(u16 *) (param_1 + 0x76) = 0;
    *(u16 *) (param_1 + 0x78) = 0;
    return 0;
}
