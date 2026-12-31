/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02164050 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x3];
    u8 unk_b0;
    u8 pad_b1[0x9f];
    u16 unk_150;
    u8 pad_152[0x2];
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;

extern void func_02025ddc(u8 *p);
extern void func_02025cbc(u8 *p);

void func_ov002_0215fcf0(Obj *param_1) {
    param_1->unk_150 = 0x167;
    param_1->unk_154 = 1;
    param_1->unk_ac  = 12;
    param_1->unk_b0  = 1;
    func_02025ddc((u8 *) param_1);
    func_02025cbc((u8 *) param_1);
    param_1->unk_188 |= 4;
}
