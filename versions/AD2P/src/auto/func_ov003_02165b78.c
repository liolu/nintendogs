/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167ad8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026494(u8 *p);
extern void func_02025804(u8 *p);
extern void func_02034198(u8 *p);
void func_ov003_02165b78(Obj *param_1) {
    u32 v;
    u8 *t            = (u8 *) param_1 + 147;
    v                = 20;
    param_1->unk_152 = 0x91;
    *(u8 *) t        = (u8) v;
    func_02026494((u8 *) param_1);
    func_02025804((u8 *) param_1);
    func_02034198((u8 *) param_1);
}
