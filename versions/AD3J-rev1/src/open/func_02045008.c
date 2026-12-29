/* compiler: 1.2/base */
/* func_02045734 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020360a0(u8 *p);
void func_02038ef8(u8 *p);
void func_0202761c(s32 a, u8 *b);
void func_02036fbc(u8 *p, u32 a);
u32 func_020280ec(u8 *p);
void func_02025034(u8 *p, u32 a, u32 b, s32 c);
s32 func_020351a0(u8 *p);
void func_0203e280(u8 *p, u32 a, u32 b);
void func_02026b54(u8 *p);
void func_02026bcc(u8 *p);
void func_02035710(u8 *p);
s32 func_020286ec(u8 *p, u32 a, u32 b);
s32 func_02035454(u8 *p, u32 a);
s32 func_020352ec(u8 *p, u32 a);
void func_02035e20(u8 *p);
void func_0202f8a4(u8 *p);

void func_02045008(u8 *param_1) {
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;
    u32 uVar5;
    s64 t;
    s32 bVar1;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_02038ef8(param_1);
        func_0202761c(iVar2, param_1 + 0x278);
        func_02036fbc(param_1, 0x302);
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
    uVar3 = func_020280ec(param_1);
    t     = (s64) (s32) uVar3 * (s64) (-630) + 0x800;
    uVar5 = (u32) ((u64) t >> 12);
    func_02025034(param_1, 9, 0x11, uVar5);
    iVar4 = func_020351a0(param_1);
    if (iVar4 != 0) {
        func_0203e280(param_1, 0, 0x17d);
        func_02026b54(param_1);
    }
    goto LAB_f4;
LAB_cc:
    iVar4 = func_020351a0(param_1);
    if (iVar4 != 0) {
        func_0203e280(param_1, 0, 0x17e);
        func_02026bcc(param_1);
    }
LAB_f4:
    func_02035710(param_1);
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    bVar1 = func_02035454(param_1, 0);
    if (bVar1 != 0) {
        return;
    }
    iVar4 = func_020352ec(param_1, 0);
    if (iVar4 != 0) {
        return;
    }
    if (iVar2 != 0 && *(s16 *) (iVar2 + 0xe8) == 0x2fd) {
        return;
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
