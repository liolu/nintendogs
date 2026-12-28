/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165c9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x1b];
    u8 unk_af;
    u8 unk_b0[0x870];
    s32 unk_920;
} Unk1;

extern void func_02026504(u8 *p);
extern s32 func_020281a0(u8 *p);
extern void func_02034208(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_02165bbc(Unk1 *p) {
    s32 x;
    ((Obj *) (u8 *) p)->s0 = 146;
    p->unk_93              = 19;
    func_02026504((u8 *) p);
    x          = func_020281a0((u8 *) p);
    p->unk_920 = (s32) (((s64) x * 0x1338 + 0x800) >> 12);
    p->unk_af  = 2;
    func_02034208((u8 *) p);
}
