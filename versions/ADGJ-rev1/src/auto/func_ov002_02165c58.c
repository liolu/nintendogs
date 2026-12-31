/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02168a3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xaa];
    u8 unk_aa;
    u8 pad_ab[0x1];
    u8 unk_ac;
    u8 pad_ad[0xa3];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern void func_0202647c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_02165c58(Obj *param_1) {
    param_1->unk_150 = 0x1c4;
    param_1->unk_ac  = 9;
    param_1->unk_aa  = 3;
    func_0202647c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_0202d6f8((u8 *) param_1, 4);
}
