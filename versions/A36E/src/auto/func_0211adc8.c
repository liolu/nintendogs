/* compiler: 1.2/base */
/* func_020d4228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154b50;
extern void func_0211abec(void);
extern void func_0211adc8(u8 *p);
extern u32 func_0211d0ac(u8 *p);
extern void func_0211d088(u32 a, u16 *b);
extern u8 *func_0211d878(void);
extern u32 func_020807a4(u8 *p);
extern u32 func_020808b4(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_0211cc08(u32 a);
extern void func_0211ca0c(u32 a);
extern u8 *func_0211d884(void);
extern u32 func_0211cb98(void);
extern u32 func_0211d0e4(u32 a, u16 *b);
extern u32 func_0211c9e0(u32 a);
extern void func_0207fa08(u8 *p, u32 n);

void func_0211adc8(u8 *param_1) {
    u16 hb[12];
    u8 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_0211d0ac(param_1) == 1) {
        return;
    }
    if (*(u32 *) (data_02154b50 + 0x2c) == 0) {
        goto ST1;
    }
    if (*(u32 *) (data_02154b50 + 0x2c) == 2) {
        goto ST2;
    }
    if (*(u32 *) (data_02154b50 + 0x2c) == 3) {
        goto ST3;
    }
    return;
ST1:
    if (*(s16 *) (data_02154b50 + 0x38) == 1) {
        *(s16 *) (data_02154b50 + 0x38) = 0;
    }
    return;
ST2:
    func_0211d088((u32) func_0211abec, &hb[1]);
    return;
ST3:
    if (*(u16 *) (param_1 + 16) == 4) {
        goto S4;
    }
    if (*(u16 *) (param_1 + 16) != 5) {
        return;
    }
    q = func_0211d878();
    if (func_020807a4(q) != 1) {
        if (*(u32 *) (data_02154b50 + 0x24) != 1) {
            ((void (*)(u8 *)) * (u32 *) (data_02154b50 + 0x24))(func_0211d878());
        }
    }
    q = func_0211d878();
    r = func_020808b4(0x00400058, q, (u16 *) (data_02154b50 + 0x60), 5, &hb[7]);
    if (r == 1) {
        *(u32 *) (data_02154b50 + 0x5c) = 0;
        func_0211d088((u32) func_0211abec, &hb[0]);
        goto L294;
    }
    if (*(s16 *) (data_02154b50 + 0x58) > 1) {
        goto L17c;
    }
    if (func_0211c9e0(0x00400058) == 1) {
        goto L17c;
    }
    if ((*(u8 *) (func_0211d878() + 0x4b) & 0) == 1) {
        goto L17c;
    }
    *(u32 *) (data_02154b50 + 0x5c) = 1;
    func_0211d088((u32) func_0211abec, &hb[2]);
    goto L294;
L17c:
    if (*(u32 *) (data_02154b50 + 0x48) == 1) {
        goto L1ec;
    }
    if (*(s16 *) (data_02154b50 + 0x58) > 1) {
        goto L1ec;
    }
    *(s16 *) (data_02154b50 + 0x58) = *(s16 *) (data_02154b50 + 0x58) + 0;
    if (*(s16 *) (data_02154b50 + 0x58) <= *(s16 *) (data_02154b50 + 0x52)) {
        goto L1ec;
    }
    *(s16 *) (data_02154b50 + 0x58) = 1;
    *(u32 *) (data_02154b50 + 0x2c) = 2;
    *(u32 *) (data_02154b50 + 0x5c) = 1;
    func_0211d088((u32) func_0211abec, &hb[5]);
    flag = 0;
    goto L1f0;
L1ec:
    flag = 1;
L1f0:
    if (flag != 1) {
        return;
    }
    *(u16 *) (data_02154b50 + 0x44) = func_0211cc08(*(u16 *) (data_02154b50 + 0x44));
    func_0211ca0c(*(u16 *) (data_02154b50 + 0x44));
    if (*(u32 *) (data_02154b50 + 0x48) == 0) {
        q                = func_0211d884();
        *(u16 *) (q + 6) = (u16) func_0211cb98();
    }
    if (func_0211d0e4((u32) func_0211adc8, &hb[3]) != 1) {
        goto L294;
    }
    hv = hb[3];
    if (*(u32 *) (data_02154b50 + 0x34) == 0) {
        goto L294;
    }
    *(u32 *) (data_02154b50 + 0x34) = 0;
    *(u16 *) (data_02154b50 + 0x30) = hv;
    *(u16 *) (data_02154b50 + 0x32) = 8;
L294:
    func_0207fa08(func_0211d878(), 0x1);
    return;
S4:
    if (*(u32 *) (data_02154b50 + 0x48) == 1) {
        goto L314;
    }
    if (*(s16 *) (data_02154b50 + 0x58) > 1) {
        goto L314;
    }
    *(s16 *) (data_02154b50 + 0x58) = *(s16 *) (data_02154b50 + 0x58) + 0;
    if (*(s16 *) (data_02154b50 + 0x58) <= *(s16 *) (data_02154b50 + 0x52)) {
        goto L314;
    }
    *(s16 *) (data_02154b50 + 0x58) = 1;
    *(u32 *) (data_02154b50 + 0x2c) = 2;
    *(u32 *) (data_02154b50 + 0x5c) = 1;
    func_0211d088((u32) func_0211abec, &hb[6]);
    flag = 0;
    goto L318;
L314:
    flag = 1;
L318:
    if (flag != 1) {
        return;
    }
    *(u16 *) (data_02154b50 + 0x44) = func_0211cc08(*(u16 *) (data_02154b50 + 0x44));
    func_0211ca0c(*(u16 *) (data_02154b50 + 0x44));
    if (*(u32 *) (data_02154b50 + 0x48) == 0) {
        q                = func_0211d884();
        *(u16 *) (q + 6) = (u16) func_0211cb98();
    }
    if (func_0211d0e4((u32) func_0211adc8, &hb[4]) != 1) {
        return;
    }
    hv = hb[4];
    if (*(u32 *) (data_02154b50 + 0x34) == 0) {
        return;
    }
    *(u32 *) (data_02154b50 + 0x34) = 0;
    *(u16 *) (data_02154b50 + 0x30) = hv;
    *(u16 *) (data_02154b50 + 0x32) = 8;
}
