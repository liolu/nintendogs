/* compiler: 1.2/base */
/* func_0204bc18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u16 unk_fc;
} Obj;

extern s32 func_020365e8(u8 *p);
extern void func_0204dad4(u8 *p, s32 a, int b);
extern void func_0203635c(s32 a, s16 b);
extern void func_020270ec(s32 a, int b);
extern void func_02035c58(u8 *p);
extern s32 func_02028a40(u8 *p, int a, int b);
extern s32 func_0203599c(u8 *p, int a);
extern s32 func_02035838(u8 *p, int a);
extern s32 func_0202fd30(u8 *p);
extern void func_02036368(u8 *p);
extern s32 func_0202fdec(u8 *p);
extern s32 func_02053898(u8 *p, s32 a);
extern void func_0203e978(u8 *p, int a);

void func_0204b8f8(Obj *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_020365e8((u8 *) param_1);
    func_0204dad4((u8 *) param_1, iVar2, 1);
    if (iVar2 != 0 && param_1->unk_fc == 0x1e) {
        {
            s8 c88 = param_1->unk_88;
            func_0203635c(iVar2, (s16) (s32) c88);
        }
        func_020270ec(iVar2, 10);
    }
    func_02035c58((u8 *) param_1);
    iVar3 = func_02028a40((u8 *) param_1, 0, 1);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_0203599c((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_02035838((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202fd30((u8 *) param_1);
    func_02036368((u8 *) param_1);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_020365e8((u8 *) param_1);
    if (param_1->unk_fc > 500) {
        func_02036368((u8 *) param_1);
        iVar3 = func_0202fdec((u8 *) param_1);
    } else if (iVar2 == 0) {
        func_02036368((u8 *) param_1);
        iVar3 = func_0202fd30((u8 *) param_1);
    } else if (param_1->unk_fc == 500) {
        iVar3 = func_02053898((u8 *) param_1, iVar2);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        return;
    }
    if (param_1->unk_fa == 0x1c) {
        func_0203e978((u8 *) param_1, 0x283);
        param_1->unk_fa = 0;
        return;
    }
    if (param_1->unk_fa == 29) {
        func_0203e978((u8 *) param_1, 0x284);
        param_1->unk_fa = 0;
    }
}
