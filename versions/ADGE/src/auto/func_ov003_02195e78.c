/* compiler: 1.2/base */
/* func_ov003_02197dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    u32 unk_488;
} Obj;

extern u32 data_0215a04c;

extern u8 *func_020361ac(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0203e5e8(u8 *p, u32 v);
extern s32 func_ov003_02196338(u8 *p);
extern s32 func_020362a8(u8 *p, u8 *q);
extern void func_ov003_02198408(u8 *p);
extern s32 func_01ffdb08(s32 a);
extern void func_02035fcc(u8 *p, s32 a);
extern void func_0204e860(u8 *p);

u32 func_ov003_02195e78(u8 *param_1) {
    u8 *iVar4;
    s32 bVar2;
    u8 *V;
    s32 sVar1;

    iVar4                      = func_020361ac(param_1);
    ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
    V                          = *(u8 **) &data_0215a04c;
    if (*(u16 *) V == 0x8003) {
        bVar2 = 0;
        goto DONE;
    }
    if (((Obj *) param_1)->unk_fa == 0x23) {
        bVar2 = 0;
        goto DONE;
    }
    if (iVar4 == 0) {
        goto LOW;
    }
    if (((Unk1 *) iVar4)->unk_90 == 0 || ((Unk1 *) iVar4)->unk_90 == 2) {
        bVar2 = 1;
    } else if (((Unk1 *) iVar4)->unk_94 == 0x35 && func_020abb3c(iVar4) == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (!bVar2) {
        goto P26;
    }
LOW:
    func_0203e5e8(param_1, 0x5d);
    func_02035fd8(param_1);
    bVar2 = 1;
    goto DONE;
P26:
    if (func_02026c30(param_1, iVar4) != 0) {
        func_0202fa5c(param_1);
        func_02035fd8(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
DONE:
    if (bVar2) {
        return 1;
    }
    if (func_ov003_02196338(param_1) != 0) {
        return 1;
    }
    if (iVar4 != 0 && func_020362a8(param_1, iVar4) != 2) {
        func_ov003_02198408(param_1);
        return 1;
    }
    sVar1 = ((Unk1 *) iVar4)->unk_98;
    if ((s32) ((Obj *) param_1)->unk_88 == (s32) sVar1) {
        goto RET0;
    }
    if (func_01ffdb08(sVar1) == 0) {
        goto CALLX;
    }
    func_02035fcc(param_1, (s16) sVar1);
    func_0204e860(param_1);
    return 1;
CALLX:
    func_ov003_02198408(param_1);
    return 1;
RET0:
    return 0;
}
