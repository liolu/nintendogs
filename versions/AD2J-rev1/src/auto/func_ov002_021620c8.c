/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166490 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026420(u8 *p);
extern u8 func_020254f0(u8 *p);

u8 func_ov002_021620c8(Obj *param_1) {
    u32 *q;
    u32 v;
    u32 uVar1;
    u16 uVar4;

    param_1->unk_152 = 0x11f;
    q                = ((u32 *) data_0214b484);
    v                = *q * 0x10dcd + 1;
    *q               = v;
    uVar1            = (u16) ((v << 16) >> 30);
    switch (uVar1) {
        case 0:
            uVar4 = 0x3a;
            break;
        case 1:
            uVar4 = 0x3b;
            break;
        case 2:
            uVar4 = 0x3c;
            break;
        default:
            uVar4 = 0;
    }
    param_1->unk_154         = uVar4;
    *((u8 *) param_1 + 0xac) = 5;
    *((u8 *) param_1 + 0xb0) = 1;
    func_02026420((u8 *) param_1);
    return func_020254f0((u8 *) param_1);
}
