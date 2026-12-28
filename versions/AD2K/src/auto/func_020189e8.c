/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020189f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u16 func_020333a8(u8 *p);
extern void func_02021a64(u8 *p);
extern u8 func_02020c80(u8 *p);

u8 func_020189e8(u8 *p) {
    ((Obj *) p)->unk_152 = func_020333a8(p);
    p[147]               = 5;
    func_02021a64(p);
    return func_02020c80(p);
}
