/* compiler: 1.2/base */
/* func_02045a5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
    u8 unk_fe[0x36a];
    s32 unk_468;
} Obj;

extern s32 func_02031648(u8 *p);
extern void func_0204818c(u8 *p, s32 a);
extern void func_020313bc(s32 a, s32 b);
extern void func_0202214c(s32 a, s32 b);
extern void func_02030cb8(u8 *p);
extern s32 func_02023aa0(u8 *p, s32 a, s32 b);
extern s32 func_020309fc(u8 *p, s32 a);
extern s32 func_02030898(u8 *p, s32 a);
extern void func_0202ad90(u8 *p);
extern void func_020313c8(u8 *p);
extern void func_0202ae4c(u8 *p);
extern void func_0204d33c(u8 *p, s32 a);
extern void func_0204cbb0(u8 *p, s32 a);

void func_0204573c(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    Obj *p1c = (Obj *) (param_1);

    iVar2 = func_02031648(param_1);
    func_0204818c((u8 *) p1c, iVar2);
    if (iVar2 != 0 && p1c->unk_fc == 30) {
        iVar3 = p1c->unk_88;
        func_020313bc(iVar2, (s16) iVar3);
        func_0202214c(iVar2, 14);
    }
    func_02030cb8((u8 *) p1c);
    if (func_02023aa0((u8 *) p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020309fc((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_02030898((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202ad90((u8 *) p1c);
    func_020313c8((u8 *) p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02031648((u8 *) p1c);
    if (p1c->unk_fc > 400) {
        func_020313c8((u8 *) p1c);
        func_0202ae4c((u8 *) p1c);
        return;
    }
    if (iVar2 == 0) {
        func_020313c8((u8 *) p1c);
        func_0202ad90((u8 *) p1c);
        return;
    }
    if (p1c->unk_468 == 1) {
        func_0204d33c((u8 *) p1c, iVar2);
        return;
    }
    if (p1c->unk_468 >= 3) {
        func_0204cbb0((u8 *) p1c, iVar2);
    }
}
