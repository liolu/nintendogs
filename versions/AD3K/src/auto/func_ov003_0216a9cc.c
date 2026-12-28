/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c92c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern u32 func_020333a8(u8 *p);
extern void func_02021a64(u8 *p);
extern s32 func_02020720(u8 *p);

s32 func_ov003_0216a9cc(Obj *param_1) {
    u32 r;
    r                = func_020333a8((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_93  = 7;
    param_1->unk_98  = 1;
    func_02021a64((u8 *) param_1);
    return func_02020720((u8 *) param_1);
}
