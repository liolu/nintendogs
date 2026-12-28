/* compiler: 1.2/base */
/* func_02113fec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd74];
    s32 unk_d70;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x864];
    s32 unk_860;
    u8 unk_864[0x54];
    s32 unk_8b8;
} Obj;

extern void func_02117f28(u8 *p);
extern s32 func_02112a24(s32 a, s32 b, s32 c);
extern s32 func_021180d4(u8 *p, s32 a, s32 b);
extern void func_02104768(void);
extern void func_021090f8(s32 a);

void func_021146b0(u8 *param_1) {
    u8 *Q;
    Unk2 *R;
    s32 iVar1;
    s32 a;
    s32 b;

    Q = *(u8 **) &data_0215bd78;
    Q = Q + 0x4000;
    if (((Obj *) Q)->unk_8b8 == 1) {
        func_02117f28(param_1 + 8);
        func_02117f28(param_1 + 0x44);
        func_02117f28(param_1 + 0x80);
        return;
    }
    if (((Obj *) Q)->unk_860 == 0) {
        return;
    }
    if ((((Unk1 *) data_0214f828)->unk_02 & 2) == 0) {
        return;
    }
    a     = (s16) (s32) data_0214f828[0] + 0;
    b     = (s16) (s32) data_0214f828[1] + 0;
    iVar1 = func_02112a24(2, a, b);
    if (iVar1 < 0) {
        R          = (Unk2 *) (data_0215bd78 + 0x1000);
        R->unk_d70 = -1;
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
    if (func_021180d4(param_1 + 8, a, b) == 0) {
        return;
    }
    func_02104768();
    if (param_1 + 8 != param_1 + 0x44) {
        func_02117f28(param_1 + 0x44);
    }
    if (param_1 + 8 != param_1 + 0x80) {
        func_02117f28(param_1 + 0x80);
    }
    func_021090f8(0);
    return;
c1:
    if (func_021180d4(param_1 + 0x44, a, b) == 0) {
        return;
    }
    func_02104768();
    if (param_1 + 0x44 != param_1 + 8) {
        func_02117f28(param_1 + 8);
    }
    if (param_1 + 0x44 != param_1 + 0x80) {
        func_02117f28(param_1 + 0x80);
    }
    func_021090f8(0);
    return;
c2:
    if (func_021180d4(param_1 + 0x80, a, b) == 0) {
        return;
    }
    func_02104768();
    if (param_1 + 0x80 != param_1 + 8) {
        func_02117f28(param_1 + 8);
    }
    if (param_1 + 0x80 != param_1 + 0x44) {
        func_02117f28(param_1 + 0x44);
    }
    func_021090f8(0);
}
