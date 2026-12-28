/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165e4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026494(u8 *);
extern void func_02025804(u8 *);
extern void func_02034198(u8 *);

void func_ov003_02165cac(Obj *param_1) {
    u8 *pp;
    u32 vv;
    param_1->unk_152 = 0xa0;
    pp               = (u8 *) param_1 + 0x93;
    vv               = 19;
    *(u8 *) pp       = (u8) vv;
    func_02026494((u8 *) param_1);
    func_02025804((u8 *) param_1);
    func_02034198((u8 *) param_1);
}
