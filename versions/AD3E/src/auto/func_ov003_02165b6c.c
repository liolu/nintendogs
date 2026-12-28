/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167acc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern s32 func_02025640(u8 *p);

s32 func_ov003_02165b6c(Obj *param_1) {
    u32 r;
    r                = func_02037fb8((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_93  = 7;
    param_1->unk_98  = 1;
    func_02026984((u8 *) param_1);
    return func_02025640((u8 *) param_1);
}
