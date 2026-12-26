/* compiler: 1.2/base */
/* func_ov005_02161df8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x44];
    int unk_44;
    u8 unk_48[0xc];
    int unk_54;
} Obj;

extern int data_ov005_02165fa0;
extern int func_01ffdb08(int a);
extern void func_ov005_02161dec(int a, int b, u32 *c);
extern void func_0202755c(int a, u32 *b);
extern u32 func_02028120(int a);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern void func_02081b5c(int a, int *b, int *c);

typedef struct {
    u32 r[6];
    u32 x[3];
    u32 unk_24[3];
    u32 L[3];
} F;

void func_ov005_0215fe98(Obj *param_1) {
    int iVar1;
    u32 uVar2;
    u32 auStack_80[3];
    int aiStack_74[3];
    int aiStack_68[3];
    F f;

    iVar1 = func_01ffdb08((int) *(s16 *) *(int *) &data_ov005_02165fa0);
    func_ov005_02161dec(iVar1, 6, auStack_80);
    func_0202755c(iVar1, f.r);
    f.L[0] = f.x[0];
    f.L[1] = f.x[1];
    f.L[2] = f.x[2];
    uVar2  = func_02028120(iVar1);
    func_01ff832c(((s32) ((((s64) (s32) uVar2) * (3072) + 0x800) >> 12)), (int *) f.L, (int *) auStack_80, aiStack_74);
    uVar2 = func_02028120(iVar1);
    func_01ff832c(((s32) ((((s64) (s32) uVar2) * (-3072) + 0x800) >> 12)), (int *) f.L, (int *) auStack_80, aiStack_68);
    func_02081b5c((int) param_1, aiStack_74, aiStack_68);
    param_1->unk_44 = (int) (s16) func_02028120(iVar1);
    param_1->unk_54 = (int) (s16) func_02028120(iVar1);
}
