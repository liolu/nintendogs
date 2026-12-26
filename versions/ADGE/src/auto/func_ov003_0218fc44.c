/* compiler: 1.2/base */
/* func_ov003_02191ba4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x12];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x5a];
    u16 unk_fc;
    u8 unk_fe[0x38e];
    s32 unk_48c;
} Obj;

extern void func_0200ccc4(u8 *p);
extern s32 func_ov003_02195e78(u8 *p);
extern s32 func_02027eb8(u8 *p, u32 a);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_0218fc44(Obj *param_1) {
    s32 iVar2;
    s32 prod;
    u32 tv;

    func_0200ccc4((u8 *) param_1);
    iVar2 = func_ov003_02195e78((u8 *) param_1);
    if (iVar2 != 0) {
        return;
    }
    if (param_1->unk_fc < 0x50) {
        if (param_1->unk_a0 != 0) {
            return;
        }
        if (param_1->unk_a1 != 0) {
            return;
        }
    }
    iVar2                      = func_02027eb8((u8 *) param_1, 5);
    tv                         = ((u16 *) &data_ov003_02198830)[param_1->unk_8d];
    prod                       = (s32) (tv * (3000 - iVar2));
    param_1->unk_48c = prod / 3000;
    if (param_1->unk_48c < 14) {
        param_1->unk_48c = 14;
    }
    func_0203e5e8((u8 *) param_1, 0x414);
}
