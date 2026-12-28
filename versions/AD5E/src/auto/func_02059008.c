/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059328 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x464];
    u32 unk_464;
} Unk1;

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);

void func_02059008(Unk1 *param_1) {
    u32 iVar1;
    u32 v;
    u8 *p;
    s16 k;
    Obj *q;
    k         = 243;
    q         = (Obj *) ((u8 *) param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) ((u8 *) param_1 + 151);
    v         = 1;
    *(u8 *) p = (u8) v;
    func_02026468((u8 *) param_1);
    func_02025690((u8 *) param_1);
    iVar1            = *data_0214daa4 * 0x10dcd + 1;
    *data_0214daa4   = iVar1;
    param_1->unk_464 = (u16) ((u32) (iVar1 * 0x10000) >> 0x1f);
}
