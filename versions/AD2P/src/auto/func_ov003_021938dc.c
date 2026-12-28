/* compiler: 1.2/base */
/* func_ov003_0219583c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct Tri {
    u32 a;
    u32 b;
    u32 c;
} Tri;

extern u8 *func_020364cc(s32 *p);
extern s32 func_020c1fa0(u8 *p);
extern void func_02037450(s32 *p, s32 v);
extern s32 func_0203567c(s32 *p);
extern void func_ov003_02197df4(s32 *p, s32 v);

void func_ov003_021938dc(s32 *param_1) {
    s32 bVar1;
    Obj *iVar2;
    s32 iVar3;

    iVar2 = (Obj *) func_020364cc(param_1);
    if ((u8 *) iVar2 != NULL) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && (iVar3 = func_020c1fa0((u8 *) iVar2), iVar3 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (bVar1 == 0) {
            *(Tri *) ((u8 *) param_1 + 0x26c) = *(Tri *) ((u8 *) iVar2 + 0xbc);
            *(Tri *) ((u8 *) param_1 + 0x278) = *(Tri *) ((u8 *) param_1 + 0x26c);
            *(Tri *) ((u8 *) param_1 + 0x3b4) = *(Tri *) ((u8 *) param_1 + 0x26c);
            func_02037450(param_1, 0x100);
        }
    }
    iVar2 = (Obj *) ((u8 *) (s32) func_0203567c(param_1));
    func_ov003_02197df4(param_1, (s32) (u8 *) iVar2);
}
