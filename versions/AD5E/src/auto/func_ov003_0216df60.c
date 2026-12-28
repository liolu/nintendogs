/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fec0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02036b54(u8 *p);

s32 func_ov003_0216df60(Obj *param_1) {
    u32 r;
    r                = func_02037fb8((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_156 = 1;
    param_1->unk_98  = 1;
    func_02026984((u8 *) param_1);
    func_02025ba0((u8 *) param_1);
    param_1->unk_948 |= 1;
    return func_02036b54((u8 *) param_1);
}
