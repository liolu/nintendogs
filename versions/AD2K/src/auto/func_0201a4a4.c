/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201a4b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02021cf4(u8 *p);
extern void func_02020b54(u8 *p);
extern void func_0201a57c(u8 *p);
void func_0201a4a4(Obj *param_1) {
    param_1->unk_152 = 0x28;
    {
        u8 *q     = (u8 *) param_1 + 0x93;
        u32 one   = 10;
        *(u8 *) q = (u8) one;
    }
    {
        u8 *q     = (u8 *) param_1 + 0x97;
        u32 one   = 2;
        *(u8 *) q = (u8) one;
    }
    func_02021cf4((u8 *) param_1);
    func_02020b54((u8 *) param_1);
    func_0201a57c((u8 *) param_1);
}
