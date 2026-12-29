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
extern u8 data_02156a18[];
extern u8 data_021554a8[];
extern s32 func_0200399c(void);
extern u32 func_021048b0(void);
extern void func_0210496c(s32 a, s32 b);
extern void func_021061e0(s32 a, s32 b, s32 c);
extern void func_02104f50(void);
extern void func_021052d4(s32 a, s32 b, s32 c, s32 d);
extern void func_02104f30(void);
extern void func_021071c4(void);
extern void func_021071f0(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_020da71c(Obj *param_1) {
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
        func_021071f0(0, 1200, 0, 0, 0);
        return;
    }
    param_1->unk_04 = 1;
    param_1->unk_0c = 1;
    return;
stf01:
    param_1->unk_06 = (s16) (param_1->unk_06 + 1);
    if (*(s16 *) (*(u8 **) data_02156a18 + 108) != 2) {
        return;
    }
    if (param_1->unk_06 < 60) {
        return;
    }
    uVar3 = func_021048b0();
    func_0210496c(*(s32 *) (*(u8 **) data_021554a8 + param_1->unk_0a * 4 + 0x24), (s32) uVar3);
    func_021061e0(0, 0, 0);
    func_021061e0(1, (u16) uVar3, 0);
    func_02104f50();
    func_021052d4(0, 0, 0, 1);
    func_021052d4(1, (u16) uVar3, 0, 1);
    func_02104f30();
    param_1->unk_04 = 1;
    param_1->unk_0c = 1;
    func_021071c4();
}
