/* compiler: 1.2/base */
/* func_ov003_0217ca54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_021554c8;
extern u32 func_02031a64(int p);
extern void func_0202e660(int p, int a, int b, s32 c);
extern int func_020191e4(int p);
extern int func_0203eb18(int p);
extern int func_0203e8b8(int p);
extern int func_0203668c(int p, int a, int b, int c);
extern void func_ov002_02186fc0(int p, int a, int b);
extern void func_ov002_02192e60(int p, int a, int b);

void func_ov002_02177554(int param_1) {
    int iVar2;
    int iVar3;
    u32 uVar1;

    uVar1 = func_02031a64(param_1);
    func_0202e660(param_1, 30, 49, 0 - ((u32) ((s32) (((s64) (s32) (uVar1) * (s64) (s32) (0x102) + 0x800) >> 12))));
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_021554c8 + 0x1c) + 0x30);
    if (func_020191e4(param_1) != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    iVar2 = func_0203e8b8(param_1);
    iVar3 = func_0203668c(param_1, 0, iVar2, 1);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != 0) {
        func_ov002_02192e60(param_1, iVar2, 0);
        return;
    }
    func_ov002_02186fc0(param_1, 0, 0);
}
