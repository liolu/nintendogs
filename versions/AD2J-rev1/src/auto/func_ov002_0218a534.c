/* compiler: 1.2/base */
/* func_ov003_0218e794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov002_02196384;

typedef struct {
    u32 w[5];
} T5;

s32 func_020360a0(u8 *p);
void func_020275a4(s32 a, s32 *b);
void func_02027658(s32 a, s32 *b);
s32 func_020280f8(s32 a);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
void func_02038edc(u8 *p);
void func_02036fbc(u8 *p, s32 a);
s32 func_02022dd0(u8 *p, s32 a);
void func_02029204(u8 *p);
void func_02037bf4(u8 *p, s32 a);
void func_02041e90(s32 a);
void func_0202f8a4(u8 *p);

void func_ov002_0218a534(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s32 x;
    s32 y;
    s32 local_30[3];
    T5 local_24;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_020275a4(iVar2, (s32 *) (param_1 + 620));
        func_02027658(iVar2, local_30);
        iVar3 = func_020280f8(iVar2);
        func_01ff832c(iVar3 * -4, local_30, (s32 *) (param_1 + 620), (s32 *) (param_1 + 620));
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x102);
    }
    local_24 = *(T5 *) &data_ov002_02196384;
    bVar1    = func_02022dd0(param_1, 0x4e);
    if (bVar1) {
        *(s32 *) (param_1 + 0x48c) = *(u8 *) (param_1 + 0xc4);
        *(s32 *) (param_1 + 0x490) = 180 - *(u8 *) (param_1 + 0xc4) * 30;
        func_02029204(param_1);
    }
    func_02037bf4(param_1, ((s32 *) &local_24)[*(s32 *) (param_1 + 0x48c)]);
    if (iVar2 == 0) {
        goto nocase;
    }
    x = *(s16 *) (iVar2 + 0xe8);
    if (x < 0x438) {
        goto z1;
    }
    if (x <= 0x43a) {
        bVar1 = 1;
        goto t1;
    }
z1:
    bVar1 = 0;
t1:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto out;
    }
    if (x < 0x318) {
        goto zero;
    }
    if (x > 0x33b) {
        goto zero;
    }
    y = *(s16 *) (iVar2 + 0xec);
    if (y < 0x438) {
        goto z2;
    }
    if (y <= 0x43a) {
        bVar1 = 1;
        goto t2;
    }
z2:
    bVar1 = 0;
t2:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto out;
    }
zero:
    bVar1 = 0;
out:
    if (bVar1 != 0) {
        return;
    }
nocase:
    func_02041e90(*(s8 *) (param_1 + 136));
    bVar1 = func_02022dd0(param_1, 0x4e);
    if (bVar1) {
        func_02029204(param_1);
    }
    func_0202f8a4(param_1);
}
