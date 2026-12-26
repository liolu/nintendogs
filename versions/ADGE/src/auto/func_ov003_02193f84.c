/* compiler: 1.2/base */
/* func_ov003_02195ee4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    u32 unk_488;
} Obj;

extern u32 data_0215a04c;

typedef struct {
    u32 w[3];
} T12;

extern u8 *func_020361ac(u8 *p);
extern s32 func_02028714(u8 *p, u32 a, u32 b);
extern s32 func_0203560c(u8 *p, u8 *q);
extern s32 func_020abb3c(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0203e5e8(u8 *p, u32 v);
extern void func_ov003_02198408(u8 *p);

void func_ov003_02193f84(u8 *param_1) {
    u8 *iVar3;
    s32 bVar2;
    u8 *V;
    iVar3 = func_020361ac(param_1);
    if (iVar3 != 0) {
        *(T12 *) (param_1 + 948) = *(T12 *) (iVar3 + 188);
    }
    if (func_02028714(param_1, 4, 1) != 0) {
        return;
    }
    if (((Obj *) param_1)->unk_fc <= 100) {
        return;
    }
    if (func_0203560c(param_1, iVar3) != 0) {
        return;
    }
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
    if (iVar3 == 0) {
        goto LOW;
    }
    if (((Unk1 *) iVar3)->unk_90 == 0 || ((Unk1 *) iVar3)->unk_90 == 2) {
        bVar2 = 1;
    } else if (((Unk1 *) iVar3)->unk_94 == 0x35 && func_020abb3c(iVar3) == 0) {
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
    if (func_02026c30(param_1, iVar3) != 0) {
        func_0202fa5c(param_1);
        func_02035fd8(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
DONE:
    if (!bVar2) {
        func_ov003_02198408(param_1);
    }
}
