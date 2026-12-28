/* compiler: 1.2/base */
/* func_02046114 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
} Obj;
extern u8 *func_02031648(u8 *p);
extern void func_02048398(u8 *p, u8 *q);
extern void func_020313bc(u8 *p, s32 a);
extern void func_0202214c(u8 *p, s32 a);
extern void func_02030cb8(u8 *p);
extern s32 func_02023aa0(u8 *p, s32 a, s32 b);
extern s32 func_020309fc(u8 *p, s32 a);
extern s32 func_02030898(u8 *p, s32 a);
extern void func_0202ad90(u8 *p);
extern void func_020313c8(u8 *p);
extern void func_0202ae4c(u8 *p);
extern void func_020399d8(u8 *p, s32 a);
extern void func_0204dab4(u8 *p, u8 *q);

void func_02045df4(u8 *param_1) {
    Unk1 *iVar3;
    s32 iVar4;
    s32 bVar2;
    u16 uVar1;
    Obj *pp;

    iVar3 = (Unk1 *) func_02031648(param_1);
    pp    = (Obj *) param_1;
    func_02048398((u8 *) pp, (u8 *) iVar3);
    if ((u8 *) iVar3 != NULL && pp->unk_fc == 30) {
        s32 t = pp->unk_88;
        func_020313bc((u8 *) iVar3, (s16) t);
        func_0202214c((u8 *) iVar3, 12);
    }
    func_02030cb8((u8 *) pp);
    iVar4 = func_02023aa0((u8 *) pp, 0, 1);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    bVar2 = func_020309fc((u8 *) pp, 0);
    if (bVar2 != 0) {
        bVar2 = 1;
        goto J;
    }
    iVar4 = func_02030898((u8 *) pp, 0);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    if ((u8 *) iVar3 != NULL) {
        bVar2 = 0;
        goto J;
    }
    func_0202ad90((u8 *) pp);
    func_020313c8((u8 *) pp);
    bVar2 = 1;
J:
    if (bVar2 != 0) {
        return;
    }
    iVar3 = (Unk1 *) (func_02031648((u8 *) pp));
    uVar1 = pp->unk_fc;
    if (uVar1 > 200) {
        func_020313c8((u8 *) pp);
        func_0202ae4c((u8 *) pp);
        return;
    }
    if ((u8 *) iVar3 == NULL) {
        func_020313c8((u8 *) pp);
        func_0202ad90((u8 *) pp);
        return;
    }
    if (uVar1 == 60) {
        if (iVar3->unk_ea == 652) {
            func_020399d8((u8 *) pp, 0x28a);
        }
        return;
    }
    if (uVar1 == 200) {
        func_0204dab4((u8 *) pp, (u8 *) iVar3);
    }
}
