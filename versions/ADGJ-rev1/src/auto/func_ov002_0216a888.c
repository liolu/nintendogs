/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0216c798 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x3];
    u8 unk_b0;
    u8 unk_b1;
    u8 pad_b2[0x9e];
    u16 unk_150;
    u16 unk_152;
    u16 unk_154;
    u8 pad_156[0x32];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Obj;

extern void func_02026b54(u8 *p);
extern void func_02025438(u8 *p);

void func_ov002_0216a888(Obj *param_1) {
    param_1->unk_150 = 145;
    param_1->unk_152 = 21;
    param_1->unk_154 = 1;
    param_1->unk_ac  = 8;
    param_1->unk_b0  = 1;
    param_1->unk_b1  = 6;
    func_02026b54((u8 *) param_1);
    func_02025438((u8 *) param_1);
    param_1->unk_188 |= 16;
}
