/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020014 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern s32 func_02035164(u8 *p);
extern void func_02026c24(u8 *p);
extern void func_02025548(u8 *p);
extern void func_02023654(u8 *p, s32 a, s32 b);

void func_02020014(u8 *p) {
    s32 r;
    ((Obj *) p)->unk_152 = 0x11a;
    r                    = func_02035164(p);
    ((Obj *) p)->unk_158 = (u16) r;
    p[151]               = 7;
    func_02026c24(p);
    func_02025548(p);
    func_02023654(p, 51, 1);
}
