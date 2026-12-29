/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020014 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern s32 func_02034c88(u8 *p);
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);

void func_02020030(u8 *p) {
    s32 r;
    ((Obj *) p)->unk_152 = 0x11a;
    r                    = func_02034c88(p);
    ((Obj *) p)->unk_158 = (u16) r;
    p[0xb0]              = 7;
    func_02026bcc(p);
    func_020254f0(p);
    func_02023610(p, 51, 1);
}
