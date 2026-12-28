/* compiler: 1.2/base */
/* func_ov004_0216e018 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x464];
    u32 unk_464;
    u8 unk_468[0x1c];
    u32 unk_484;
} Obj;

extern void func_02034a7c(void);
extern int func_ov004_02171468(void);
extern void func_ov004_0216f404(int);
extern void func_ov004_0216c1e4(int, int);
extern s32 func_020231f4(int);

void func_ov004_0216c0b8(Obj *param_1) {
    int iVar1;
    s32 uVar2;

    func_02034a7c();
    iVar1 = func_ov004_02171468();
    if (iVar1 == 0) {
        param_1->unk_464 = 1;
    }
    if ((s32) param_1->unk_464 == 0) {
        func_ov004_0216f404((int) param_1);
    } else {
        uVar2            = func_020231f4((int) param_1);
        param_1->unk_484 = (u32) (((s64) uVar2 * 448 + 0x800) >> 12);
    }
    func_ov004_0216c1e4((int) param_1, 1);
}
