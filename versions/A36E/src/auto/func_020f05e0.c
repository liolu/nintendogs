/* compiler: 1.2/base */
/* func_020f05e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb94];
    s32 unk_d70;
} Unk2;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x684];
    s32 unk_684;
    u8 pad_688[0x54];
    s32 unk_6dc;
    u8 pad_6e0[0x180];
    s32 unk_860;
    u8 pad_864[0x54];
    s32 unk_8b8;
} Obj;

extern void func_020f3d5c(u8 *p);
extern s32 func_020ee9e0(s32 a, s32 b, s32 c);
extern s32 func_020f3f08(u8 *p, s32 a, s32 b);
extern void func_020e149c(void);
extern void func_020e57f0(s32 a);

void func_020f05e0(u8 *param_1) {
    u8 *Q;
    Unk2 *R;
    s32 iVar1;
    s32 a;
    s32 b;

    Q = *(u8 **) &data_02154940;
    Q = Q + 0x3000;
    if (((Obj *) Q)->unk_6dc == 1) {
        func_020f3d5c(param_1 + 8);
        func_020f3d5c(param_1 + 0x44);
        func_020f3d5c(param_1 + 0x80);
        return;
    }
    if (((Obj *) Q)->unk_684 == 0) {
        return;
    }
    if ((((Unk1 *) data_0214b4a4)->unk_02 & 2) == 0) {
        return;
    }
    a     = (s16) (s32) data_0214b4a4[0] + 0;
    b     = (s16) (s32) data_0214b4a4[1] + 0;
    iVar1 = func_020ee9e0(2, a, b);
    if (iVar1 < 0) {
        R          = (Unk2 *) (data_02154940);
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
    if (func_020f3f08(param_1 + 8, a, b) == 0) {
        return;
    }
    func_020e149c();
    if (param_1 + 8 != param_1 + 0x44) {
        func_020f3d5c(param_1 + 0x44);
    }
    if (param_1 + 8 != param_1 + 0x80) {
        func_020f3d5c(param_1 + 0x80);
    }
    func_020e57f0(0);
    return;
c1:
    if (func_020f3f08(param_1 + 0x44, a, b) == 0) {
        return;
    }
    func_020e149c();
    if (param_1 + 0x44 != param_1 + 8) {
        func_020f3d5c(param_1 + 8);
    }
    if (param_1 + 0x44 != param_1 + 0x80) {
        func_020f3d5c(param_1 + 0x80);
    }
    func_020e57f0(0);
    return;
c2:
    if (func_020f3f08(param_1 + 0x80, a, b) == 0) {
        return;
    }
    func_020e149c();
    if (param_1 + 0x80 != param_1 + 8) {
        func_020f3d5c(param_1 + 8);
    }
    if (param_1 + 0x80 != param_1 + 0x44) {
        func_020f3d5c(param_1 + 0x44);
    }
    func_020e57f0(0);
}
