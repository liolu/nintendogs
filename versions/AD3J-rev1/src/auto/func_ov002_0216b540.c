/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216f7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa1];
    u8 unk_a1;
    u8 pad_a2[0xa];
    u8 unk_ac;
    u8 pad_ad[0x4];
    u8 unk_b1;
    u8 pad_b2[0xd];
    u8 unk_bf;
    u8 pad_c0[0x90];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

void func_02026704(u8 *p);
void func_0202591c(u8 *p);

void func_ov002_0216b540(Obj *param_1) {
    param_1->unk_150 = 0x13d;
    param_1->unk_ac  = 7;
    param_1->unk_b1  = 5;
    param_1->unk_bf  = 1;
    func_02026704((u8 *) param_1);
    func_0202591c((u8 *) param_1);
    param_1->unk_a1 = 2;
}
