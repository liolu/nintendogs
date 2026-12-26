/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b6fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);
extern void func_0202d804(u8 *p, s32 n);

void func_ov003_0216979c(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 0x71;
    v                    = func_02020814(p);
    ((Obj *) p)->unk_154 = v;
    p[151]               = 4;
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 6, 2);
    func_0202d804(p, 6);
}
