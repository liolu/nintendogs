/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bfc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Unk1;

extern void func_02021c7c(u8 *p);
extern u8 func_02020618(u8 *p);
extern void func_0201b838(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0216a060(Unk1 *param_1) {
    Obj *o          = (Obj *) (u8 *) param_1;
    o->s0           = 76;
    o->s1           = 24;
    param_1->unk_93 = 10;
    func_02021c7c((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0201b838((u8 *) param_1);
}
