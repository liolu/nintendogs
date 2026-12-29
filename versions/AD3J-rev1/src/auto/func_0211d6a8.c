/* compiler: 1.2/base */
/* func_020d4228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021560e8;
extern void func_0211d4cc(void);
extern void func_0211d6a8(u8 *p);
extern u32 func_0211f988(u8 *p);
extern void func_0211f964(u32 a, u16 *b);
extern u8 *func_02120154(void);
extern u32 func_0208465c(u8 *p);
extern u32 func_0208475c(u32 a, u8 *b, u16 *c, u32 d, u16 *e);
extern u16 func_0211f4e4(u32 a);
extern void func_0211f2e8(u32 a);
extern u8 *func_02120160(void);
extern u32 func_0211f474(void);
extern u32 func_0211f9c0(u32 a, u16 *b);
extern u32 func_0211f2bc(u32 a);
extern void func_02080820(u8 *p, u32 n);

void func_0211d6a8(u8 *param_1) {
    u16 hb[12];
    u8 *q;
    s32 r;
    s32 flag;
    u16 hv;

    if (func_0211f988(param_1) == 0) {
        return;
    }
    if (*(u32 *) (data_021560e8 + 0x2c) == 1) {
        goto ST1;
    }
    if (*(u32 *) (data_021560e8 + 0x2c) == 2) {
        goto ST2;
    }
    if (*(u32 *) (data_021560e8 + 0x2c) == 3) {
        goto ST3;
    }
    return;
ST1:
    if (*(s16 *) (data_021560e8 + 0x38) == 0) {
        *(s16 *) (data_021560e8 + 0x38) = 1;
    }
    return;
ST2:
    func_0211f964((u32) func_0211d4cc, &hb[0]);
    return;
ST3:
    if (*(u16 *) (param_1 + 8) == 6) {
        goto S4;
    }
    if (*(u16 *) (param_1 + 8) != 5) {
        return;
    }
    q = func_02120154();
    if (func_0208465c(q) != 0) {
        if (*(u32 *) (data_021560e8 + 0x24) != 0) {
            ((void (*)(u8 *)) * (u32 *) (data_021560e8 + 0x24))(func_02120154());
        }
    }
    q = func_02120154();
    r = func_0208475c(0x40, q, (u16 *) (data_021560e8 + 0x40), 5, &hb[7]);
    if (r == 0) {
        *(u32 *) (data_021560e8 + 0x0) = 1;
        func_0211f964((u32) func_0211d4cc, &hb[1]);
        goto L294;
    }
    if (*(s16 *) (data_021560e8 + 0x50) > 0) {
        goto L17c;
    }
    if (func_0211f2bc(0x40) == 0) {
        goto L17c;
    }
    if ((*(u8 *) (func_02120154() + 0x4b) & 1) == 0) {
        goto L17c;
    }
    *(u32 *) (data_021560e8 + 0x0) = 0;
    func_0211f964((u32) func_0211d4cc, &hb[2]);
    goto L294;
L17c:
    if (*(u32 *) (data_021560e8 + 0x48) == 0) {
        goto L1ec;
    }
    if (*(s16 *) (data_021560e8 + 0x50) > 0) {
        goto L1ec;
    }
    *(s16 *) (data_021560e8 + 0x50) = *(s16 *) (data_021560e8 + 0x50) + 1;
    if (*(s16 *) (data_021560e8 + 0x50) <= *(s16 *) (data_021560e8 + 0x52)) {
        goto L1ec;
    }
    *(s16 *) (data_021560e8 + 0x50) = 0;
    *(u32 *) (data_021560e8 + 0x2c) = 2;
    *(u32 *) (data_021560e8 + 0x0)  = 0;
    func_0211f964((u32) func_0211d4cc, &hb[5]);
    flag = 1;
    goto L1f0;
L1ec:
    flag = 0;
L1f0:
    if (flag != 0) {
        return;
    }
    *(u16 *) (data_021560e8 + 0x44) = func_0211f4e4(*(u16 *) (data_021560e8 + 0x44));
    func_0211f2e8(*(u16 *) (data_021560e8 + 0x44));
    if (*(u32 *) (data_021560e8 + 0x48) == 1) {
        q                = func_02120160();
        *(u16 *) (q + 4) = (u16) func_0211f474();
    }
    if (func_0211f9c0((u32) func_0211d6a8, &hb[3]) != 0) {
        goto L294;
    }
    hv = hb[3];
    if (*(u32 *) (data_021560e8 + 0xa) == 1) {
        goto L294;
    }
    *(u32 *) (data_021560e8 + 0xa)  = 1;
    *(u16 *) (data_021560e8 + 0x48) = hv;
    *(u16 *) (data_021560e8 + 0x32) = 16;
L294:
    func_02080820(func_02120154(), 0x0);
    return;
S4:
    if (*(u32 *) (data_021560e8 + 0x48) == 0) {
        goto L314;
    }
    if (*(s16 *) (data_021560e8 + 0x50) > 0) {
        goto L314;
    }
    *(s16 *) (data_021560e8 + 0x50) = *(s16 *) (data_021560e8 + 0x50) + 1;
    if (*(s16 *) (data_021560e8 + 0x50) <= *(s16 *) (data_021560e8 + 0x52)) {
        goto L314;
    }
    *(s16 *) (data_021560e8 + 0x50) = 0;
    *(u32 *) (data_021560e8 + 0x2c) = 2;
    *(u32 *) (data_021560e8 + 0x0)  = 0;
    func_0211f964((u32) func_0211d4cc, &hb[4]);
    flag = 1;
    goto L318;
L314:
    flag = 0;
L318:
    if (flag != 0) {
        return;
    }
    *(u16 *) (data_021560e8 + 0x44) = func_0211f4e4(*(u16 *) (data_021560e8 + 0x44));
    func_0211f2e8(*(u16 *) (data_021560e8 + 0x44));
    if (*(u32 *) (data_021560e8 + 0x48) == 1) {
        q                = func_02120160();
        *(u16 *) (q + 4) = (u16) func_0211f474();
    }
    if (func_0211f9c0((u32) func_0211d6a8, &hb[6]) != 0) {
        return;
    }
    hv = hb[6];
    if (*(u32 *) (data_021560e8 + 0xa) == 1) {
        return;
    }
    *(u32 *) (data_021560e8 + 0xa)  = 1;
    *(u16 *) (data_021560e8 + 0x48) = hv;
    *(u16 *) (data_021560e8 + 0x32) = 16;
}
