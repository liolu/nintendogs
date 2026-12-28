/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217055c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_0201b8f4(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);
extern void func_02028bf4(u8 *p, s32 n);

void func_ov003_0216e5fc(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 0x71;
    v                    = func_0201b8f4(p);
    ((Obj *) p)->unk_154 = v;
    p[151]               = 4;
    func_020215c4(p);
    func_02020674(p);
    func_0201e724(p, 6, 2);
    func_02028bf4(p, 6);
}
