/* compiler: 1.2/base */
/* func_ov003_021937a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_020361ac(u8 *p);
extern s32 func_020abb3c(s32 p);
extern void func_02037130(u8 *p, u32 n);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 n);

void func_ov003_02191844(u8 *param_1) {
    s32 bVar1;
    Obj *iVar2;
    s32 iVar3;

    iVar2 = (Obj *) func_020361ac(param_1);
    if ((s32) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && (iVar3 = func_020abb3c((s32) iVar2)) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T12 *) (param_1 + 0x26c) = *(T12 *) ((s32) iVar2 + 0xbc);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (param_1 + 0x26c);
            *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x26c);
            func_02037130(param_1, 0x100);
        }
    }
    iVar2 = (Obj *) func_0203535c(param_1);
    func_ov003_02196034(param_1, (s32) iVar2);
}
