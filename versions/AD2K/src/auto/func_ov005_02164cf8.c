/* compiler: 1.2/base */
/* func_ov005_02166c58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    int unk_44;
    u8 unk_48[0xc];
    int unk_54;
} Obj;

extern int func_01ffd77c(int a);
extern void func_ov005_02166c4c(int a, int b, u32 *c);
extern void func_0202263c(int a, u32 *b);
extern u32 func_02023200(int a);
extern void func_01ffdde8(int a, int *b, int *c, int *d);
extern void func_0207d348(int a, int *b, int *c);

typedef struct {
    u32 r[6];
    u32 x[3];
    u32 unk_24[3];
    u32 L[3];
} F;

void func_ov005_02164cf8(Obj *param_1) {
    int iVar1;
    u32 uVar2;
    u32 auStack_80[3];
    int aiStack_74[3];
    int aiStack_68[3];
    F f;

    iVar1 = func_01ffd77c((int) *(s16 *) *(int *) &data_ov005_0216ae00);
    func_ov005_02166c4c(iVar1, 6, auStack_80);
    func_0202263c(iVar1, f.r);
    f.L[0] = f.x[0];
    f.L[1] = f.x[1];
    f.L[2] = f.x[2];
    uVar2  = func_02023200(iVar1);
    func_01ffdde8(((s32) ((((s64) (s32) uVar2) * (3072) + 0x800) >> 12)), (int *) f.L, (int *) auStack_80, aiStack_74);
    uVar2 = func_02023200(iVar1);
    func_01ffdde8(((s32) ((((s64) (s32) uVar2) * (-3072) + 0x800) >> 12)), (int *) f.L, (int *) auStack_80, aiStack_68);
    func_0207d348((int) param_1, aiStack_74, aiStack_68);
    param_1->unk_44 = (int) (s16) func_02023200(iVar1);
    param_1->unk_54 = (int) (s16) func_02023200(iVar1);
}
