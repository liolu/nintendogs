/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b6fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_02020844(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);
extern void func_0202d6f8(u8 *p, s32 n);

void func_ov002_02167338(u8 *p) {
    u32 v;

    ((Obj *) p)->unk_152 = 0x71;
    v                    = func_02020844(p);
    ((Obj *) p)->unk_154 = v;
    p[0xb0]              = 4;
    func_0202649c(p);
    func_0202554c(p);
    func_02023610(p, 6, 2);
    func_0202d6f8(p, 6);
}
