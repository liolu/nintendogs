/* compiler: 1.2/base */
/* func_020b7e68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08[0x2];
    s16 unk_0a;
    u32 unk_0c;
    u8 unk_10[0x8];
    u32 unk_18;
} Obj;
extern u8 data_02154c70[];
extern u8 data_02153700[];
extern s32 func_0200399c(void);
extern u32 func_020ca9ec(void);
extern void func_020caaa8(s32 a, s32 b);
extern void func_020cc368(s32 a, s32 b, s32 c);
extern void func_020cb08c(void);
extern void func_020cb410(s32 a, s32 b, s32 c, s32 d);
extern void func_020cb06c(void);
extern void func_020cd3a4(void);
extern void func_020cd3d0(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_0209fb34(Obj *param_1) {
    u32 uVar3;
    s32 iVar2;
    u16 st;

    st = param_1->unk_04;
    if (st == 0) {
        goto st0;
    }
    if (st == 0xf00) {
        goto stf00;
    }
    if (st == 0xf01) {
        goto stf01;
    }
    return;
st0:
    iVar2 = func_0200399c();
    if (iVar2 != 0) {
        param_1->unk_04 = 0xf00;
        param_1->unk_06 = 0;
    }
    return;
stf00:
    if (param_1->unk_0a == -1) {
        return;
    }
    param_1->unk_06 = 0;
    if (param_1->unk_0a == -3) {
        param_1->unk_18 = 23;
    } else if (param_1->unk_0a >= 0) {
        param_1->unk_18 = 9;
    } else {
        param_1->unk_18 = 1;
    }
    if (param_1->unk_0a >= 0) {
        param_1->unk_04 = 0xf01;
        func_020cd3d0(0, 1200, 0, 0, 0);
        return;
    }
    param_1->unk_04 = 1;
    param_1->unk_0c = 1;
    return;
stf01:
    param_1->unk_06 = (s16) (param_1->unk_06 + 1);
    if (*(s16 *) (*(u8 **) data_02154c70 + 108) != 2) {
        return;
    }
    if (param_1->unk_06 < 60) {
        return;
    }
    uVar3 = func_020ca9ec();
    func_020caaa8(*(s32 *) (*(u8 **) data_02153700 + param_1->unk_0a * 4 + 0x24), (s32) uVar3);
    func_020cc368(0, 0, 0);
    func_020cc368(1, (u16) uVar3, 0);
    func_020cb08c();
    func_020cb410(0, 0, 0, 1);
    func_020cb410(1, (u16) uVar3, 0, 1);
    func_020cb06c();
    param_1->unk_04 = 1;
    param_1->unk_0c = 1;
    func_020cd3a4();
}
