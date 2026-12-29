/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059514 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x488];
    u32 unk_464;
} Obj;

void func_02026420(int p);
void func_02025648(int p);

void func_02058e5c(int param_1) {
    int iVar1;
    u8 *p;
    u32 one;
    u16 *q;
    int *d;
    Obj *base;
    u32 v;

    base      = (Obj *) ((u8 *) param_1);
    v         = 0xf0;
    q         = (u16 *) ((u8 *) base + 0x100);
    q[40]     = v;
    p         = (u8 *) base + 0xb0;
    one       = 1;
    *(u8 *) p = (u8) one;
    func_02026420(param_1);
    func_02025648(param_1);
    d             = data_0214b484;
    iVar1         = *d * 0x10dcd + 1;
    *d            = iVar1;
    base->unk_464 = (u16) ((u32) (iVar1 * 0x10000) >> 31);
}
