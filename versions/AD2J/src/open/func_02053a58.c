/* compiler: 1.2/base */
/* func_0204a7e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203fa18(u8 *p);
void func_02042870(u8 *p);
void func_02030f94(s32 a, u32 *b);
void func_02040934(u8 *p, s32 a);
s32 func_02031a64(u8 *p);
void func_0202e9ac(u8 *p, s32 a, s32 b, s32 c);
s32 func_0203eb18(u8 *p);
void func_02047bf8(u8 *p, s32 a, s32 b);
s32 func_0203e600(u8 *p);
void func_020304cc(u8 *p);
void func_0203f088(u8 *p);
s32 func_02032064(u8 *p, s32 a, s32 b);
s32 func_0203edcc(u8 *p, s32 a);
s32 func_0203ec64(u8 *p, s32 a);
void func_0203f798(u8 *p);
void func_0203921c(u8 *p);

void func_02053a58(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    s32 bVar1;
    s32 uVar3;

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02042870(param_1);
        func_02030f94(iVar2, (u32 *) (param_1 + 632));
        func_02040934(param_1, 0x302);
    }
    if (*(s16 *) (param_1 + 0x150) == 0x166) {
        uVar3 = func_02031a64(param_1);
        func_0202e9ac(param_1, 9, 17, ((s32) (((s64) (uVar3) * (-630) + 0x800) >> 12)));
        iVar4 = func_0203eb18(param_1);
        if (iVar4 != 0) {
            func_02047bf8(param_1, 0, 0x111);
            iVar4 = func_0203e600(param_1);
            func_02047bf8(param_1, 3, iVar4);
            func_020304cc(param_1);
        }
    }
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        return;
    }
    iVar4 = func_0203ec64(param_1, 0);
    if (iVar4 != 0) {
        return;
    }
    if (iVar2 != 0) {
        s32 vv = *(s16 *) (iVar2 + 0xe8);
        if (vv < 0x289) {
            goto zz;
        }
        if (vv <= 0x28a) {
            bVar1 = 1;
            goto tt;
        }
    zz:
        bVar1 = 0;
    tt:
        if (bVar1 != 0) {
            return;
        }
    }
    func_0203f798(param_1);
    func_0203921c(param_1);
}
