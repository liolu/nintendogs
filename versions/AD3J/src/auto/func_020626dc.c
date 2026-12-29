/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205941c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
    u8 unk_15a[0x32e];
    u32 unk_464;
} Obj;

extern u32 func_0203e600(u8 *p);
extern void func_0202fd98(u8 *p);
extern void func_0202efc0(u8 *p);

void func_020626dc(u8 *param_1) {
    u32 uVar1;
    u32 *q;
    u32 v;

    ((Obj *) param_1)->unk_152 = 0xf1;
    uVar1                      = func_0203e600(param_1);
    ((Obj *) param_1)->unk_158 = (u16) uVar1;
    param_1[0xac]              = 5;
    param_1[0xb0]              = 1;
    func_0202fd98(param_1);
    func_0202efc0(param_1);
    q                          = ((u32 *) data_0214a674);
    v                          = *q * 0x10dcd + 1;
    *q                         = v;
    ((Obj *) param_1)->unk_464 = (u16) ((v << 16) >> 31);
}
