/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021671e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);

u8 func_ov005_02165284(u8 *p) {
    ((Obj *) p)->unk_152 = 0x1b4;
    p[147]               = 5;
    p[145]               = 5;
    func_02026564(p);
    return func_02025614(p);
}
