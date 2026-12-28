/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a5b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02021564(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);
extern void func_ov003_02170e24(u8 *p);
void func_ov003_02168654(Obj *param_1) {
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
    func_02021564((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0202f268((u8 *) param_1);
    func_ov003_02170e24((u8 *) param_1);
}
