/* compiler: 1.2/base */
/* func_020a4938 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u8 *unk_30;
} Obj;

extern void func_02104b2c(u8 *p, int v);
extern s32 func_02102740(int v);
extern void func_02104ac0(s32 a, int b);
extern void func_021026f8(u8 *p, int v);
extern void func_02103fb4(u8 *p, int a, int b);
extern void func_02103f5c(u8 *p, int a, int b);
extern void func_02103f00(u8 *p, int a, int b);
extern void func_02103ea4(u8 *p, int a, int b);
extern void func_02103e4c(u8 *p, int a, int b);
extern void func_02103df4(u8 *p, int a, int b);
extern void func_02103d98(u8 *p, int a, int b);
extern void func_02103d3c(u8 *p, int a, int b);

void func_020c7a3c(s16 param_1, s16 param_2) {
    Unk1 *p;
    s32 uVar5;
    s32 iVar1;

    p = (Unk1 *) (((Obj *) data_021554a8)->unk_30);
    func_02104b2c((u8 *) p, param_1);
    p->unk_06 = -1;
    iVar1     = func_02102740(param_2);
    func_02104ac0(iVar1, param_1);
    func_021026f8((u8 *) p, param_2);
    uVar5 = 0;
    do {
        func_02103fb4((u8 *) p + 0x85c, param_1, uVar5);
        func_02103f5c((u8 *) p + 0x9d8, param_2, uVar5);
        func_02103f00((u8 *) p + 0x9d8, param_1, uVar5);
        func_02103ea4((u8 *) p + 0x85c, param_2, uVar5);
        func_02103e4c((u8 *) p + 0x998, param_1, uVar5);
        func_02103df4((u8 *) p + 0xb14, param_2, uVar5);
        func_02103d98((u8 *) p + 0xb14, param_1, uVar5);
        func_02103d3c((u8 *) p + 0x998, param_2, uVar5);
        uVar5 = (s16) (uVar5 + 1);
    } while (uVar5 < 20);
}
