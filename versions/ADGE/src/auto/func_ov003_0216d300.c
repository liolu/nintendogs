/* compiler: 1.2/base */
/* func_ov003_0216f260 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x890];
    s32 unk_9e8;
} Obj;

extern void func_02026b9c(void *);
extern void func_02025908(void *);
extern s32 func_02027f68(void *, s32);
extern void func_02027f30(void *, s32, s32);
extern s32 func_020274c8(void *);
extern void func_020093f8(void *, s32, s32, s32 *, s32);
extern void func_02028174(void *);
extern void func_02027ed0(void *, s32, s32);
extern void func_0202801c(void *, s32, s32);
extern void func_02027b28(void *, s32);

void func_ov003_0216d300(Obj *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 flag;

    param_1->unk_152 = 0;
    param_1->unk_156 = 13;
    func_02026b9c((u8 *) param_1);
    func_02025908((u8 *) param_1);
    flag  = 1;
    iVar1 = func_02027f68((u8 *) param_1, 3);
    if (iVar1 > 2000) {
        func_02027f30((u8 *) param_1, 3, 2000);
        flag = 0;
    }
    iVar2 = func_020274c8((u8 *) param_1);
    if (iVar2 == 0x3a) {
        goto LA;
    }
    if (iVar2 == 0x3b) {
        goto LB;
    }
    return;
LA:
    func_020093f8((u8 *) param_1, 0x6a, 3, (s32 *) 0, 1);
    func_02028174((u8 *) param_1);
    iVar2                                        = -3000;
    *(u16 *) (param_1->unk_9e8 + 0x70) = 0x3a;
    func_02027ed0((u8 *) param_1, 5, iVar2);
    if (flag) {
        func_02027ed0((u8 *) param_1, 3, -200);
    }
    func_0202801c((u8 *) param_1, 0, 5);
    func_0202801c((u8 *) param_1, 1, -5);
    func_0202801c((u8 *) param_1, 2, 5);
    func_0202801c((u8 *) param_1, 3, 5);
    func_0202801c((u8 *) param_1, 4, -5);
    func_02027b28((u8 *) param_1, -300);
    return;
LB:
    func_020093f8((u8 *) param_1, 0x6b, 3, (s32 *) 0, 1);
    func_02028174((u8 *) param_1);
    *(u16 *) (param_1->unk_9e8 + 0x70) = 0x3b;
    func_02027f30((u8 *) param_1, 5, 0);
    if (flag) {
        func_02027ed0((u8 *) param_1, 3, -400);
    }
    func_0202801c((u8 *) param_1, 0, 10);
    func_0202801c((u8 *) param_1, 1, -10);
    func_0202801c((u8 *) param_1, 2, 10);
    func_0202801c((u8 *) param_1, 3, 10);
    func_0202801c((u8 *) param_1, 4, -10);
    func_02027b28((u8 *) param_1, -600);
}
