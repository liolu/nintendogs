/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216f7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x12];
    u8 unk_ab;
    u8 unk_ac[0x6];
    u8 unk_b2;
    u8 unk_b3[0x9f];
    u16 unk_152;
} Obj;

void func_020267cc(u8 *p);
void func_020259e4(u8 *p);

void func_ov003_0216f6dc(Obj *param_1) {
    param_1->unk_152 = 0x146;
    param_1->unk_93  = 7;
    param_1->unk_98  = 5;
    param_1->unk_ab  = 1;
    func_020267cc((u8 *) param_1);
    func_020259e4((u8 *) param_1);
    param_1->unk_b2 = 2;
}
