/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165754 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02026484(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_ov003_0216bfc4(u8 *p);
void func_ov003_021637f4(Obj *param_1) {
    param_1->unk_152 = 0;
    {
        u8 *q     = (u8 *) param_1 + 0x93;
        u32 seven = 7;
        *(u8 *) q = (u8) seven;
    }
    {
        u8 *q     = (u8 *) param_1 + 0x98;
        u32 nine  = 9;
        *(u8 *) q = (u8) nine;
    }
    func_02026484((u8 *) param_1);
    func_02025538((u8 *) param_1);
    func_02033e78((u8 *) param_1);
    func_ov003_0216bfc4((u8 *) param_1);
}
