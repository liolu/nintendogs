/* compiler: 1.2/base */
/* func_ov003_0219484c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

extern int func_0203653c(int p);
extern int func_020c2240(int p);
extern void func_020374c0(int p, int q);
extern int func_020356ec(int p);
extern void func_ov003_02197eb4(int p, int q);

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Trip;

void func_ov003_0219476c(int param_1) {
    int bVar1;
    Obj *iVar2;
    int iVar3;

    iVar2 = (Obj *) func_0203653c(param_1);
    if ((int) iVar2 != 0) {
        if ((iVar2->unk_90 == 0) || (iVar2->unk_90 == 2)) {
            bVar1 = 1;
        } else if ((iVar2->unk_94 == 0x35) && (iVar3 = func_020c2240((int) iVar2), iVar3 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(Trip *) (param_1 + 0x26c) = *(Trip *) ((int) iVar2 + 0xbc);
            *(Trip *) (param_1 + 0x278) = *(Trip *) (param_1 + 0x26c);
            *(Trip *) (param_1 + 0x3b4) = *(Trip *) (param_1 + 0x26c);
            func_020374c0(param_1, 0x100);
        }
    }
    iVar2 = (Obj *) func_020356ec(param_1);
    func_ov003_02197eb4(param_1, (int) iVar2);
}
