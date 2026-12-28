/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02173ad8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u16 unk_154;
    u16 unk_156;
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern void func_02021c7c(u8 *p);
extern void func_02020560(u8 *p);

void func_ov003_02171b78(Obj *param_1) {
    param_1->unk_152 = 145;
    param_1->unk_154 = 21;
    param_1->unk_156 = 1;
    param_1->unk_93  = 8;
    param_1->unk_97  = 1;
    param_1->unk_98  = 6;
    func_02021c7c((u8 *) param_1);
    func_02020560((u8 *) param_1);
    param_1->unk_948 |= 16;
}
