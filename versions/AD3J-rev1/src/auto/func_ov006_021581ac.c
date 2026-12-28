/* compiler: 1.2/base */
/* func_020d404c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov006_0215bb60;
extern s32 func_0211f92c(u8 *p);
extern void func_0211fd80(u32 a, u8 *b);
extern u16 func_0211f3a4(void);
extern u32 func_0211f3b4(u32 a, u32 b, u16 *c);
extern s32 func_0211f864(u32 a, u16 *b, u16 *c);
extern u8 *func_02120154(void);
extern void func_ov006_02158ef4(void);
extern void func_ov006_02158aec(void);
extern void func_ov006_02157f14(void);

void func_ov006_021581ac(u8 *param_1) {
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

    iVar4 = func_0211f92c(param_1);
    if (iVar4 == 0) {
        return;
    }
    iVar7 = data_ov006_0215bb60;
    iVar4 = *(s32 *) (iVar7 + 0x24);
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
    func_0211fd80((u32) func_ov006_02158ef4, auStack_10);
    return;

S2:
    *(u16 *) (iVar7 + 0x3c)               = 0;
    *(u16 *) (data_ov006_0215bb60 + 0x3e) = 0x65;
    cnt                                   = 1;
    mask                                  = func_0211f3a4();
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
    func_0211f3b4((u32) func_ov006_02158aec, cnt, &asStack_c);
    sc = asStack_c;
E0:
    if (sc != 22) {
        goto L12c;
    }
    if (*(s32 *) (data_ov006_0215bb60 + 0x2c) == 1) {
        return;
    }
    *(s32 *) (data_ov006_0215bb60 + 0x2c) = 1;
    *(u16 *) (data_ov006_0215bb60 + 0x28) = sc;
    *(u16 *) (data_ov006_0215bb60 + 0x2a) = 30;
    return;
L12c:
    if (sc == 2) {
        return;
    }
    if (*(s32 *) (data_ov006_0215bb60 + 0x2c) == 1) {
        return;
    }
    *(s32 *) (data_ov006_0215bb60 + 0x2c) = 1;
    *(u16 *) (data_ov006_0215bb60 + 0x28) = sc;
    *(u16 *) (data_ov006_0215bb60 + 0x2a) = 30;
    return;

S3:
    iVar4 = func_0211f864((u32) func_ov006_02157f14, (*(s32 *) (iVar7 + 0x54) == 1) ? (u16 *) (iVar7 + 0x58) : 0, &sStack_e);
    if (iVar4 == 0) {
        return;
    }
    rp                                    = func_02120154();
    v3                                    = *(u16 *) (rp + 0x36);
    *(u16 *) (data_ov006_0215bb60 + 0x3c) = v3;
    return;
}
