/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020594a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x334];
    u32 unk_464;
} Obj;
extern void func_0202fd98(u8 *p);
extern void func_0202efc0(u8 *p);
void func_02062764(Obj *param_1) {
    int *pp;
    int iVar1;
    u16 bit;
    param_1->unk_152 = 0x11e;
    {
        u8 *q     = (u8 *) param_1 + 0xb0;
        u32 one   = 1;
        *(u8 *) q = (u8) one;
    }
    func_0202fd98((u8 *) param_1);
    func_0202efc0((u8 *) param_1);
    pp               = data_0214a674;
    iVar1            = *pp * 0x10dcd + 1;
    *pp              = iVar1;
    bit              = (u32) (iVar1 * 0x10000) >> 31;
    param_1->unk_464 = bit;
}
