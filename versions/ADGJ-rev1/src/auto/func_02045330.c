/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204a66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0x3df];
    s32 unk_468;
} Obj;

extern s32 func_020360a0(u8 *p);
extern void func_0202761c(s32 a, u8 *p);
extern void func_02035e14(s32 a, s32 b);
extern void func_02027044(s32 a, s32 b);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_0204edbc(u8 *p, s32 a);
extern void func_0204e554(u8 *p, s32 a);

void func_02045330(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    u16 n;
    Obj *p1c = (Obj *) (param_1);

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, param_1 + 0x3d8);
    }
    if (iVar2 != 0 && *(u16 *) (param_1 + 0x10a) == 10) {
        iVar3 = p1c->unk_88;
        func_02035e14(iVar2, (s16) iVar3);
        func_02027044(iVar2, 20);
    }
    func_02035710((u8 *) p1c);
    if (func_020286ec((u8 *) p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_02035454((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020352ec((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f8a4((u8 *) p1c);
    func_02035e20((u8 *) p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_020360a0((u8 *) p1c);
    n     = *(u16 *) (param_1 + 0x10a);
    if (n > 0x64) {
        func_02035e20((u8 *) p1c);
        func_0202f960((u8 *) p1c);
        return;
    }
    if (iVar2 == 0) {
        func_02035e20((u8 *) p1c);
        func_0202f8a4((u8 *) p1c);
        return;
    }
    if (n == 60) {
        func_0204edbc((u8 *) p1c, iVar2);
        return;
    }
    if (n == 100) {
        func_0204e554((u8 *) p1c, iVar2);
    }
}
