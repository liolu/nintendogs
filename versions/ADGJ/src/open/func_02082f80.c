/* compiler: 1.2/base */
/* func_020d404c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b6f8;
extern s32 func_020853e0(u8 *p);
extern void func_02085834(u32 a, u8 *b);
extern u16 func_02084e58(void);
extern u32 func_02084e68(u32 a, u32 b, u16 *c);
extern s32 func_02085318(u32 a, u16 *b, u16 *c);
extern u8 *func_02085c08(void);
extern void func_02083da0(void);
extern void func_02083998(void);
extern void func_02082ce8(void);

void func_02082f80(u8 *param_1) {
    s32 iVar4;
    u8 *iVar7;
    u32 cnt;
    u32 mask;
    u32 one;
    u32 sc;
    u32 bit;
    u8 *rp;
    u32 v3;
    u8 auStack_10[2];
    u16 sStack_e;
    u16 asStack_c;

    iVar4 = func_020853e0(param_1);
    if (iVar4 == 0) {
        return;
    }
    iVar7 = data_0214b6f8;
    iVar4 = *(s32 *) (iVar7 + 0x2c);
    if (iVar4 == 1) {
        goto S1;
    }
    if (iVar4 == 2) {
        goto S2;
    }
    if (iVar4 == 3) {
        goto S3;
    }
    return;

S1:
    func_02085834((u32) func_02083da0, auStack_10);
    return;

S2:
    *(u16 *) (iVar7 + 0x44)         = 0;
    *(u16 *) (data_0214b6f8 + 0x46) = 0x65;
    cnt                             = 1;
    mask                            = func_02084e58();
    if (mask == 0x8000) {
        sc = 3;
        goto E0;
    }
    if (mask == 0) {
        sc = 21;
        goto E0;
    }
    if ((mask & 1) != 0) {
        goto CALL;
    }
    one = cnt;
LOOP:
    cnt = (u16) (cnt + 1);
    if (cnt > 16) {
        sc = 22;
        goto E0;
    }
    bit = one << (cnt - 1);
    if ((bit & mask) == 0) {
        goto LOOP;
    }
CALL:
    func_02084e68((u32) func_02083998, cnt, &asStack_c);
    sc = asStack_c;
E0:
    if (sc != 22) {
        goto L12c;
    }
    if (*(s32 *) (data_0214b6f8 + 0x34) == 1) {
        return;
    }
    *(s32 *) (data_0214b6f8 + 0x34) = 1;
    *(u16 *) (data_0214b6f8 + 0x30) = sc;
    *(u16 *) (data_0214b6f8 + 0x32) = 30;
    return;
L12c:
    if (sc == 2) {
        return;
    }
    if (*(s32 *) (data_0214b6f8 + 0x34) == 1) {
        return;
    }
    *(s32 *) (data_0214b6f8 + 0x34) = 1;
    *(u16 *) (data_0214b6f8 + 0x30) = sc;
    *(u16 *) (data_0214b6f8 + 0x32) = 30;
    return;

S3:
    iVar4 = func_02085318((u32) func_02082ce8, (*(s32 *) (iVar7 + 0x5c) == 1) ? (u16 *) (iVar7 + 0x60) : 0, &sStack_e);
    if (iVar4 == 0) {
        return;
    }
    rp                              = func_02085c08();
    v3                              = *(u16 *) (rp + 0x36);
    *(u16 *) (data_0214b6f8 + 0x44) = v3;
    return;
}
