/* compiler: 1.2/base */
/* func_ov003_021765d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x25c];
    u32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

extern s32 func_0203547c(u8 *p, u32 v);
extern s32 func_02028114(u8 *p);
extern s32 func_ov003_021747b4(u8 *p);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);

void func_ov003_02174670(Obj *param_1) {
    s32 iVar1;
    s32 uVar2;
    s64 t;

    iVar1 = func_0203547c((u8 *) param_1, 3);
    if (iVar1 != 0) {
        uVar2                      = func_02028114((u8 *) param_1);
        t                          = (s64) uVar2 * -32 + 0x800;
        param_1->unk_25c = (u32) (t >> 12);
        param_1->unk_264 = (s32) param_1->unk_25c * -8;
    }
    iVar1 = func_ov003_021747b4((u8 *) param_1);
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_0203535c((u8 *) param_1);
    if (iVar1 == 0) {
        return;
    }
    func_0203e5e8((u8 *) param_1, 0x3a8);
}
