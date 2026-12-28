/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e5c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026a9c(u8 *p);
extern u8 func_02025ba0(u8 *p);
extern void func_02033d98(u8 *p);

void func_ov003_0216a568(u8 *p) {
    ((Obj *) p)->unk_152 = 19;
    p[147]               = 5;
    p[152]               = 5;
    func_02026a9c(p);
    func_02025ba0(p);
    func_02033d98(p);
}
