/* compiler: 1.2/base */
/* func_02113fec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern u8 data_0214d624[];
extern void func_020f0a50(u8 *p);
extern s32 func_020eb5a4(s32 a, s32 b, s32 c);
extern s32 func_020f0bfc(u8 *p, s32 a, s32 b);
extern void func_020ddbf8(void);
extern void func_020e23fc(s32 a);

void func_020ed238(u8 *param_1) {
    u8 *Q;
    u8 *R;
    s32 iVar1;
    s32 a;
    s32 b;

    Q = *(u8 **) &data_02159e70;
    Q = Q + 0x4000;
    if (*(s32 *) (Q + 0x8b8) == 1) {
        func_020f0a50(param_1 + 8);
        func_020f0a50(param_1 + 0x44);
        func_020f0a50(param_1 + 0x80);
        return;
    }
    if (*(s32 *) (Q + 0x860) == 0) {
        return;
    }
    if ((*(u16 *) (data_0214d624 + 2) & 2) == 0) {
        return;
    }
    a     = (s16) (s32) data_0214d624[0] + 0;
    b     = (s16) (s32) data_0214d624[1] + 0;
    iVar1 = func_020eb5a4(2, a, b);
    if (iVar1 < 0) {
        R                    = data_02159e70 + 0x1000;
        *(s32 *) (R + 0xd70) = -1;
        return;
    }
    if (iVar1 == 0) {
        goto c0;
    }
    if (iVar1 == 1) {
        goto c1;
    }
    if (iVar1 == 2) {
        goto c2;
    }
    return;
c0:
    if (func_020f0bfc(param_1 + 8, a, b) == 0) {
        return;
    }
    func_020ddbf8();
    if (param_1 + 8 != param_1 + 0x44) {
        func_020f0a50(param_1 + 0x44);
    }
    if (param_1 + 8 != param_1 + 0x80) {
        func_020f0a50(param_1 + 0x80);
    }
    func_020e23fc(0);
    return;
c1:
    if (func_020f0bfc(param_1 + 0x44, a, b) == 0) {
        return;
    }
    func_020ddbf8();
    if (param_1 + 0x44 != param_1 + 8) {
        func_020f0a50(param_1 + 8);
    }
    if (param_1 + 0x44 != param_1 + 0x80) {
        func_020f0a50(param_1 + 0x80);
    }
    func_020e23fc(0);
    return;
c2:
    if (func_020f0bfc(param_1 + 0x80, a, b) == 0) {
        return;
    }
    func_020ddbf8();
    if (param_1 + 0x80 != param_1 + 8) {
        func_020f0a50(param_1 + 8);
    }
    if (param_1 + 0x80 != param_1 + 0x44) {
        func_020f0a50(param_1 + 0x44);
    }
    func_020e23fc(0);
}
