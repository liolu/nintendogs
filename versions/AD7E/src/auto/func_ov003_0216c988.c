/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e8e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern void func_0202db94(u8 *p, u32 v);

void func_ov003_0216c988(Obj *param_1) {
    param_1->unk_152 = 79;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_02026564((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_020236c4((u8 *) param_1, 4, 1);
    func_0202db94((u8 *) param_1, 4);
}
