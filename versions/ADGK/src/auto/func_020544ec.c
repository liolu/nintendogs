/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205480c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x30a];
    u32 unk_464;
} Obj;

extern u32 func_02030234(u8 *p);
extern void func_02021548(u8 *p);
extern void func_02020770(u8 *p);

void func_020544ec(u8 *param_1) {
    u32 uVar1;
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xf1;
    uVar1                      = func_02030234(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar1;
    param_1[147]               = 5;
    param_1[151]               = 1;
    func_02021548(param_1);
    func_02020770(param_1);
    q                          = ((u32 *) data_02151e84);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
}
