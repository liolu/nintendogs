/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d918 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u16 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern u8 func_02025b58(u8 *p);

u8 func_ov005_021617a4(u8 *p) {
    ((Obj *) p)->unk_152 = func_02037d84(p);
    p[0xac]              = 5;
    func_0202693c(p);
    return func_02025b58(p);
}
