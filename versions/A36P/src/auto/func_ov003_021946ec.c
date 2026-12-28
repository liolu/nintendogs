/* compiler: 1.2/base */
/* func_ov003_021946ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

extern int func_020364cc(int a);
extern int func_020c1f34(int a);
extern void func_02037450(int a, int b);
extern int func_0203567c(int a);
extern void func_ov003_02197f94(int a, int b);

void func_ov003_021946ec(int param_1) {
    int bVar1;
    Obj *iVar2;
    int iVar3;

    iVar2 = (Obj *) func_020364cc(param_1);
    if ((int) iVar2 != 0) {
        if ((iVar2->unk_90 == 0) || (iVar2->unk_90 == 2)) {
            bVar1 = 1;
        } else if ((iVar2->unk_94 == 0x35) && (iVar3 = func_020c1f34((int) iVar2), iVar3 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) ((int) iVar2 + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
            func_02037450(param_1, 0x100);
        }
    }
    iVar2 = (Obj *) func_0203567c(param_1);
    func_ov003_02197f94(param_1, (int) iVar2);
}
