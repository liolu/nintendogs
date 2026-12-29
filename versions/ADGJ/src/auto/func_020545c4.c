/* compiler: 1.2/base */
/* func_0204b340 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(u8 *p);
extern void func_02056b9c(u8 *p, s32 a);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_0203edcc(u8 *p, u32 a);
extern s32 func_0203ec64(u8 *p, u32 a);
extern void func_0203f798(u8 *p);
extern void func_0203921c(u8 *p);

void func_020545c4(u8 *param_1) {
    u8 *obj;
    s32 iVar2;
    s32 iVar3;
    s32 t;
    s32 bres;

    obj   = param_1;
    iVar2 = func_0203fa18(obj);
    func_02056b9c(obj, iVar2);
    func_0203f088(obj);
    iVar3 = func_02032064(obj, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    if (func_0203edcc(obj, 0) != 0) {
        return;
    }
    if (func_0203ec64(obj, 0) != 0) {
        return;
    }
    if (iVar2 == 0) {
        goto tail;
    }
    iVar3 = *(s16 *) (iVar2 + 0xe8);
    if (iVar3 < 0x282) {
        goto z1;
    }
    if (iVar3 <= 644) {
        t = 1;
        goto j1;
    }
z1:
    t = 0;
j1:
    if (t != 0) {
        bres = 1;
        goto done;
    }
    if (iVar3 < 0x259) {
        goto z2;
    }
    if (iVar3 <= 0x25f) {
        t = 1;
        goto j2;
    }
z2:
    t = 0;
j2:
    if (t == 0) {
        goto l108;
    }
    iVar3 = *(s16 *) (iVar2 + 0xec);
    if (iVar3 < 0x282) {
        goto z3;
    }
    if (iVar3 <= 644) {
        t = 1;
        goto j3;
    }
z3:
    t = 0;
j3:
    if (t != 0) {
        bres = 1;
        goto done;
    }
l108:
    bres = 0;
done:
    if (bres) {
        return;
    }
tail:
    func_0203f798(obj);
    func_0203921c(obj);
}
