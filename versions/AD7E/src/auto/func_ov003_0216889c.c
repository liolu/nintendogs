/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a7fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 n);

void func_ov003_0216889c(Obj *param_1) {
    param_1->unk_152 = 536;
    param_1->unk_98  = 9;
    param_1->unk_97  = 4;
    func_02026564((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_0202db94((u8 *) param_1, 0);
}
