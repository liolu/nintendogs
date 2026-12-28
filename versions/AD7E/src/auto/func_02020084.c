/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern s32 func_020351d4(u8 *p);
extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_020236c4(u8 *p, s32 a, s32 b);

void func_02020084(u8 *p) {
    s32 r;
    ((Obj *) p)->unk_152 = 0x11a;
    r                    = func_020351d4(p);
    ((Obj *) p)->unk_158 = (u16) r;
    p[151]               = 7;
    func_02026c94(p);
    func_020255b8(p);
    func_020236c4(p, 51, 1);
}
