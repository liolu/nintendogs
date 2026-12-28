/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d928 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u16 func_020382d8(u8 *p);
extern void func_02026994(u8 *p);
extern u8 func_02025bb0(u8 *p);

u8 func_0201d918(u8 *p) {
    ((Obj *) p)->unk_152 = func_020382d8(p);
    p[147]               = 5;
    func_02026994(p);
    return func_02025bb0(p);
}
