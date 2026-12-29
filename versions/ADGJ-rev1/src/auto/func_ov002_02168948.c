/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cd48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0xa2];
    s16 unk_152;
} Obj;

void func_0202649c(u32 p);
u32 func_02025808(u32 p);

u32 func_ov002_02168948(Obj *param_1) {
    s16 v;
    u8 *p151;
    v    = param_1->unk_152;
    p151 = (u8 *) (u32) param_1 + 0xb0;
    if (v == 153) {
        v = 145;
    }
    param_1->unk_152 = v;
    param_1->unk_93  = 9;
    *p151            = 4;
    func_0202649c((u32) param_1);
    return func_02025808((u32) param_1);
}
