/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cd48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    s16 unk_152;
} Obj;

void func_020264e4(u32 p);
u32 func_02025850(u32 p);

u32 func_ov003_0216ae08(Obj *param_1) {
    s16 v;
    u8 *p151;
    v    = param_1->unk_152;
    p151 = (u8 *) (u32) param_1 + 151;
    if (v == 153) {
        v = 145;
    }
    param_1->unk_152 = v;
    param_1->unk_93  = 9;
    *p151            = 4;
    func_020264e4((u32) param_1);
    return func_02025850((u32) param_1);
}
