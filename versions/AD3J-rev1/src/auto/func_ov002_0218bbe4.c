/* compiler: 1.2/base */
/* func_ov003_0218fe30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02150330;
extern u32 data_0214b480;
extern u32 data_02153720;
extern u32 data_02153708;

typedef struct {
    u32 w[3];
} T3;

s32 func_02035ff4(u8 *p);
void func_02092ee8(s32 a, s32 *b, s32 *c);
void func_02069634(s32 *a, s32 *b, s32 *c);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
s32 func_02009e0c(s32 *a, s32 *b);
s32 func_020280f8(u8 *p);
s32 func_02092df4(u32 a, s32 *b, s32 c);
s32 func_0210beb4(u8 *p);
void func_0203e2b8(u8 *p, s32 v);
void func_02035e20(u8 *p);
void func_0202a5bc(u8 *p, s32 v);

void func_ov002_0218bbe4(u8 *param_1) {
    s32 iVar4, iVar5, iVar6;
    s32 bVar3;
    s32 blk[3];
    s32 sblk[3];
    s32 local_20[3];
    s32 uVar9, uVar10;
    u8 *o;

    iVar4 = func_02035ff4(param_1);
    if (iVar4 != 0) {
        *(T3 *) (param_1 + 0x3d8) = *(T3 *) ((u8 *) iVar4 + 0xbc);
    }
    blk[0] = *(s32 *) ((u8 *) &data_02150330 + 0x4c);
    blk[1] = *(s32 *) ((u8 *) &data_02150330 + 0x58);
    blk[2] = *(s32 *) ((u8 *) &data_02150330 + 0x64);
    func_02092ee8(*(s32 *) &data_0214b480, sblk, (s32 *) (param_1 + 0x2f4));
    func_02069634(sblk, (s32 *) (param_1 + 0x2f4), sblk);
    o                = *(u8 **) ((u8 *) (*(u32 *) &data_02153720) + 0x1c);
    *(T3 *) local_20 = *(T3 *) (o + 0x30);
    func_01ff832c(0x3000, sblk, local_20, (s32 *) (param_1 + 0x3d8));
    *(s32 *) (param_1 + 0x3dc) = *(s32 *) (param_1 + 0x3dc) + (sblk[1] * 3 - 0x5000);
    bVar3                      = func_02009e0c(sblk, blk);
    if (bVar3) {
        *(u16 *) (param_1 + 0x108) = 0xf400;
    } else {
        *(u16 *) (param_1 + 0x108) = 0xc00;
    }
    iVar5 = func_020280f8(param_1);
    iVar6 = func_020280f8(param_1);
    iVar5 = func_02092df4(*(s32 *) &data_0214b480, (s32 *) (param_1 + 0x390),
                          ((s32) (((s64) (((s32) (((s64) (iVar6) * (iVar5) + 0x800) >> 12))) * (0x1004) + 0x800) >> 12)));
    if (iVar5 == 0) {
        *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    } else {
        *(s32 *) (param_1 + 0x488) = 0;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) (*(u8 **) &data_02153708) == 0x8003) {
        bVar3 = 0;
        goto done;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar3 = 0;
        goto done;
    }
    if (iVar4 == 0) {
        goto act;
    }
    if (*(s16 *) ((u8 *) iVar4 + 0x90) == 0) {
        goto one;
    }
    if (*(s16 *) ((u8 *) iVar4 + 0x90) != 2) {
        goto c94;
    }
one:
    bVar3 = 1;
    goto chk;
c94:
    if (*(s16 *) ((u8 *) iVar4 + 0x94) != 0x35) {
        goto z0;
    }
    iVar5 = func_0210beb4((u8 *) iVar4);
    if (iVar5 == 0) {
        bVar3 = 1;
        goto chk;
    }
z0:
    bVar3 = 0;
chk:
    if (bVar3 == 0) {
        goto nact;
    }
act:
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar3 = 1;
    goto done;
nact:
    bVar3 = 0;
done:
    if (bVar3) {
        return;
    }
    if (*(s32 *) (param_1 + 0x488) > 20) {
        func_0202a5bc(param_1, iVar4);
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 300) {
        func_0202a5bc(param_1, iVar4);
    }
}
