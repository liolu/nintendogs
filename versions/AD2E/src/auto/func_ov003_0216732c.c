/* compiler: 1.2/base */
/* func_ov003_0216928c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf2];
    u16 unk_f2;
    u8 unk_f4[0x5e];
    u16 unk_152;
} Obj;

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_0216732c(Obj *param_1) {
    param_1->unk_152 = 0x129;
    func_020264e4((u8 *) param_1);
    func_02025594((u8 *) param_1);
    if (param_1->unk_f2 != 0x1f) {
        func_02023644((u8 *) param_1, 0x1f, 2);
    }
    func_0202d804((u8 *) param_1, 7);
}
