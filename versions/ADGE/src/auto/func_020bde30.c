/* compiler: 1.2/base */
/* func_020d4228 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02155660;
extern void func_020bdc54(void);
extern void func_020bde30(u8 *p);
extern u32 func_020c0050(u8 *p);
extern void func_020c002c(u32 a, u16 *b);
extern u8 *func_020c081c(void);
extern u32 func_02080ed4(u8 *p);
extern u32 func_02080fe4(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_020bfba4(u32 a);
extern void func_020bf9a8(u32 a);
extern u8 *func_020c0828(void);
extern u32 func_020bfb34(void);
extern u32 func_020c0088(u32 a, u16 *b);
extern u32 func_020bf97c(u32 a);
extern void func_020801f4(u8 *p, u32 n);

void func_020bde30(u8 *param_1) {
    u16 hb[12];
    u8 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_020c0050(param_1) == 0) {
        return;
    }
    if (*(u32 *) (data_02155660 + 0x24) == 1) {
        goto ST1;
    }
    if (*(u32 *) (data_02155660 + 0x24) == 2) {
        goto ST2;
    }
    if (*(u32 *) (data_02155660 + 0x24) == 3) {
        goto ST3;
    }
    return;
ST1:
    if (*(s16 *) (data_02155660 + 0x30) == 0) {
        *(s16 *) (data_02155660 + 0x30) = 1;
    }
    return;
ST2:
    func_020c002c((u32) func_020bdc54, &hb[0]);
    return;
ST3:
    if (*(u16 *) (param_1 + 8) == 4) {
        goto S4;
    }
    if (*(u16 *) (param_1 + 8) != 5) {
        return;
    }
    q = func_020c081c();
    if (func_02080ed4(q) != 0) {
        if (*(u32 *) (data_02155660 + 0x1c) != 0) {
            ((void (*)(u8 *)) * (u32 *) (data_02155660 + 0x1c))(func_020c081c());
        }
    }
    q = func_020c081c();
    r = func_02080fe4(0x00400058, q, (u16 *) (data_02155660 + 0x58), 5, &hb[7]);
    if (r == 0) {
        *(u32 *) (data_02155660 + 0x54) = 1;
        func_020c002c((u32) func_020bdc54, &hb[1]);
        goto L294;
    }
    if (*(s16 *) (data_02155660 + 0x50) > 0) {
        goto L17c;
    }
    if (func_020bf97c(0x00400058) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_020c081c() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    *(u32 *) (data_02155660 + 0x54) = 0;
    func_020c002c((u32) func_020bdc54, &hb[2]);
    goto L294;
L17c:
    if (*(u32 *) (data_02155660 + 0x40) == 0) {
        goto L1ec;
    }
    if (*(s16 *) (data_02155660 + 0x50) > 0) {
        goto L1ec;
    }
    *(s16 *) (data_02155660 + 0x48) = *(s16 *) (data_02155660 + 0x48) + 1;
    if (*(s16 *) (data_02155660 + 0x48) <= *(s16 *) (data_02155660 + 0x4a)) {
        goto L1ec;
    }
    *(s16 *) (data_02155660 + 0x48) = 0;
    *(u32 *) (data_02155660 + 0x24) = 2;
    *(u32 *) (data_02155660 + 0x54) = 0;
    func_020c002c((u32) func_020bdc54, &hb[5]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    *(u16 *) (data_02155660 + 0x3c) = func_020bfba4(*(u16 *) (data_02155660 + 0x3c));
    func_020bf9a8(*(u16 *) (data_02155660 + 0x3c));
    if (*(u32 *) (data_02155660 + 0x40) == 1) {
        q                = func_020c0828();
        *(u16 *) (q + 6) = (u16) func_020bfb34();
    }
    if (func_020c0088((u32) func_020bde30, &hb[3]) != 0) {
        goto L294;
    }
    hv = hb[3];
    if (*(u32 *) (data_02155660 + 0x2c) == 1) {
        goto L294;
    }
    *(u32 *) (data_02155660 + 0x2c) = 1;
    *(u16 *) (data_02155660 + 0x28) = hv;
    *(u16 *) (data_02155660 + 0x2a) = 10;
L294:
    func_020801f4(func_020c081c(), 0xc0);
    return;
S4:
    if (*(u32 *) (data_02155660 + 0x40) == 0) {
        goto L314;
    }
    if (*(s16 *) (data_02155660 + 0x50) > 0) {
        goto L314;
    }
    *(s16 *) (data_02155660 + 0x48) = *(s16 *) (data_02155660 + 0x48) + 1;
    if (*(s16 *) (data_02155660 + 0x48) <= *(s16 *) (data_02155660 + 0x4a)) {
        goto L314;
    }
    *(s16 *) (data_02155660 + 0x48) = 0;
    *(u32 *) (data_02155660 + 0x24) = 2;
    *(u32 *) (data_02155660 + 0x54) = 0;
    func_020c002c((u32) func_020bdc54, &hb[6]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    *(u16 *) (data_02155660 + 0x3c) = func_020bfba4(*(u16 *) (data_02155660 + 0x3c));
    func_020bf9a8(*(u16 *) (data_02155660 + 0x3c));
    if (*(u32 *) (data_02155660 + 0x40) == 1) {
        q                = func_020c0828();
        *(u16 *) (q + 6) = (u16) func_020bfb34();
    }
    if (func_020c0088((u32) func_020bde30, &hb[4]) != 0) {
        return;
    }
    hv = hb[4];
    if (*(u32 *) (data_02155660 + 0x2c) == 1) {
        return;
    }
    *(u32 *) (data_02155660 + 0x2c) = 1;
    *(u16 *) (data_02155660 + 0x28) = hv;
    *(u16 *) (data_02155660 + 0x2a) = 10;
}
