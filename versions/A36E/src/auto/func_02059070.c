/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020594a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;
extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);
void func_02059070(Obj *param_1) {
    int *pp;
    int iVar1;
    u16 bit;
    param_1->unk_152 = 0x11e;
    {
        u8 *q     = (u8 *) param_1 + 0x97;
        u32 one   = 1;
        *(u8 *) q = (u8) one;
    }
    func_02026468((u8 *) param_1);
    func_02025690((u8 *) param_1);
    pp               = data_0214b904;
    iVar1            = *pp * 0x10dcd + 1;
    *pp              = iVar1;
    bit              = (u32) (iVar1 * 0x10000) >> 31;
    param_1->unk_464 = bit;
}
