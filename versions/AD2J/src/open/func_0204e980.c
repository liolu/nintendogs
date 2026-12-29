/* compiler: 1.2/base */
/* func_02045734 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203fa18(u8 *p);
void func_02042870(u8 *p);
void func_02030f94(s32 a, u8 *b);
void func_02040934(u8 *p, u32 a);
u32 func_02031a64(u8 *p);
void func_0202e9ac(u8 *p, u32 a, u32 b, s32 c);
s32 func_0203eb18(u8 *p);
void func_02047bf8(u8 *p, u32 a, u32 b);
void func_020304cc(u8 *p);
void func_02030544(u8 *p);
void func_0203f088(u8 *p);
s32 func_02032064(u8 *p, u32 a, u32 b);
s32 func_0203edcc(u8 *p, u32 a);
s32 func_0203ec64(u8 *p, u32 a);
void func_0203f798(u8 *p);
void func_0203921c(u8 *p);

void func_0204e980(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;
    u32 uVar5;
    s64 t;
    s32 bVar1;

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != 0) {
        func_02042870(param_1);
        func_02030f94(iVar2, param_1 + 0x278);
        func_02040934(param_1, 0x302);
    }
    if (*(s16 *) (param_1 + 0x150) == 0x166) {
        goto LAB_5c;
    }
    if (*(s16 *) (param_1 + 0x150) != 0x17d) {
        goto LAB_f4;
    }
    goto LAB_cc;
    goto LAB_f4;
LAB_5c:
    uVar3 = func_02031a64(param_1);
    t     = (s64) (s32) uVar3 * (s64) (-630) + 0x800;
    uVar5 = (u32) ((u64) t >> 12);
    func_0202e9ac(param_1, 9, 0x11, uVar5);
    iVar4 = func_0203eb18(param_1);
    if (iVar4 != 0) {
        func_02047bf8(param_1, 0, 0x17d);
        func_020304cc(param_1);
    }
    goto LAB_f4;
LAB_cc:
    iVar4 = func_0203eb18(param_1);
    if (iVar4 != 0) {
        func_02047bf8(param_1, 0, 0x17e);
        func_02030544(param_1);
    }
LAB_f4:
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    bVar1 = func_0203edcc(param_1, 0);
    if (bVar1 != 0) {
        return;
    }
    iVar4 = func_0203ec64(param_1, 0);
    if (iVar4 != 0) {
        return;
    }
    if (iVar2 != 0 && *(s16 *) (iVar2 + 0xe8) == 0x2fd) {
        return;
    }
    func_0203f798(param_1);
    func_0203921c(param_1);
}
