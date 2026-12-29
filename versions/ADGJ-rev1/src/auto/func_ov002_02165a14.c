/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168a3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xab];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xa3];
    u16 unk_152;
} Obj;

extern void func_0202647c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_02165a14(Obj *param_1) {
    param_1->unk_152 = 0x1b8;
    param_1->unk_98  = 13;
    param_1->unk_97  = 3;
    func_0202647c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_0202d6f8((u8 *) param_1, 3);
}
