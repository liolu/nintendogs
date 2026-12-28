/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169d1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_020264d4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202db24(u8 *p, u32 n);
void func_ov003_02169d1c(Obj *param_1) {
    param_1->unk_152 = 0x71;
    {
        u8 *q     = (u8 *) param_1 + 0x92;
        u32 one   = 3;
        *(u8 *) q = (u8) one;
    }
    func_020264d4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_0202db24((u8 *) param_1, 6);
}
