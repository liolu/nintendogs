/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169f1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02021548(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);
extern void func_ov003_02170e24(u8 *p);
void func_ov003_02167fbc(Obj *param_1) {
    param_1->unk_152 = 6;
    {
        u8 *q     = (u8 *) param_1 + 0x93;
        u32 zero  = 0;
        *(u8 *) q = (u8) zero;
    }
    {
        u8 *q     = (u8 *) param_1 + 0x98;
        u32 nine  = 9;
        *(u8 *) q = (u8) nine;
    }
    func_02021548((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0202f268((u8 *) param_1);
    func_ov003_02170e24((u8 *) param_1);
}
