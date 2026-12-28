/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168474 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202db24(u8 *p, u32 a);

void func_ov003_021682d4(Obj *param_1) {
    param_1->unk_152 = 0x18b;
    param_1->unk_154 = 19;
    param_1->unk_97  = 1;
    func_020264f4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_0202db24((u8 *) param_1, 7);
}
