/* compiler: 1.2/base */
/* func_020c0b34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x172];
    u8 *unk_214;
} Obj;

extern void func_02119f4c(u8 *p, s32 a);
extern void func_02119f5c(u8 *p, s32 a, u32 *b);
extern void func_02119fac(u8 *p, s32 a);
extern void func_02119ef8(u8 *p);
extern void func_02119c78(u8 *p, s32 a, s32 b);
extern s32 func_02119b50(u8 *p, s32 a, s32 b);
extern void func_02119fcc(u8 *p, s32 a, s32 *b);
extern s32 func_0206768c(s32 *a);
extern void func_0209a84c(u8 *p, s32 a, s32 b);
extern u16 func_0210f3d4(u32 a, u32 b);
extern s32 func_02119a8c(u8 *p, s32 a, s32 b);
extern void func_02119d8c(u8 *p, s32 a);
extern void func_0211951c(u8 *p);
extern void func_0211a000(u8 *p, s32 a, u32 *b);

void func_02107da4(Obj *param_1, u32 *param_2, u32 *param_3) {
    u8 *piVar1;
    s32 iVar2;
    s16 i;
    s32 aiStack_30[3];
    s32 aiStack_24[3];

    piVar1 = param_1->unk_214;
    i      = 0;
    do {
        func_02119f4c(piVar1, i);
        i = (s16) (i + 1);
    } while (i < 4);
    if (param_2 != 0 && param_3 != 0) {
        func_02119f5c(piVar1, 0, param_2);
        func_02119f5c(piVar1, 3, param_3);
        func_02119fac(piVar1, 2);
    } else if (param_2 != 0) {
        func_02119f5c(piVar1, 0, param_2);
        func_02119fac(piVar1, 0);
    } else {
        if (param_3 != 0) {
            func_02119f5c(piVar1, 3, param_3);
            func_02119fac(piVar1, 1);
        }
    }
    func_02119ef8(piVar1);
    func_02119c78(piVar1, data_0214906c, data_02149068);
    iVar2 = func_02119b50(piVar1, data_0214908c, data_02149084);
    if (iVar2 != 0) {
        u8 *pp  = param_1->unk_214;
        s32 fld = param_1->unk_90;
        if (fld == 1) {
            func_02119fcc(pp, 2, aiStack_30);
            iVar2 = func_0206768c(aiStack_30);
            func_0209a84c((u8 *) param_1 + 400, 0, iVar2);
        }
    }
    iVar2 = func_0210f3d4(param_1->unk_a0, 0x1000);
    iVar2 = func_02119a8c(piVar1, data_0214908c, iVar2);
    if (iVar2 != 0) {
        u8 *pp2  = param_1->unk_214;
        s32 fld2 = param_1->unk_90;
        if (fld2 == 1) {
            func_02119fcc(pp2, 2, aiStack_24);
            iVar2 = func_0206768c(aiStack_24);
            func_0209a84c((u8 *) param_1 + 400, 1, iVar2);
        }
    }
    func_02119d8c(piVar1, 0);
    func_02119ef8(piVar1);
    func_0211951c(piVar1);
    func_02119d8c(piVar1, data_02149090);
    func_0211a000(piVar1, 2, (u32 *) ((u8 *) param_1 + 0xbc));
    func_02119fcc(piVar1, 2, (s32 *) ((u8 *) param_1 + 0xb0));
}
