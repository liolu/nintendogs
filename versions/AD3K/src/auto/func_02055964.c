/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055c84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern u32 func_020333a8(u8 *p);
extern void func_02021a64(u8 *p);
extern s32 func_02020c80(u8 *p);

s32 func_02055964(Obj *param_1) {
    u32 r;
    r                = func_020333a8((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_98  = 9;
    func_02021a64((u8 *) param_1);
    return func_02020c80((u8 *) param_1);
}
