/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e5c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b1c(u8 *p);
extern u8 func_02025c20(u8 *p);
extern void func_02034208(u8 *p);

void func_ov003_0216e4e0(u8 *p) {
    ((Obj *) p)->unk_152 = 19;
    p[147]               = 5;
    p[152]               = 5;
    func_02026b1c(p);
    func_02025c20(p);
    func_02034208(p);
}
