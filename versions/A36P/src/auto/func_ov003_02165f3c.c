/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165f3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x1b];
    u8 unk_af;
    u8 unk_b0[0xa2];
    s16 unk_152;
    u8 unk_154[0x7cc];
    s32 unk_920;
} Obj;

extern void func_02026494(u8 *p);
extern s32 func_02028130(u8 *p);
extern void func_02034198(u8 *p);

void func_ov003_02165f3c(Obj *p) {
    s32 v;
    s32 fx;
    p->unk_152 = 146;
    p->unk_93  = 19;
    func_02026494((u8 *) p);
    v          = func_02028130((u8 *) p);
    fx         = (s32) (((s64) v * 4920 + 0x800) >> 12);
    p->unk_920 = fx;
    p->unk_af  = 2;
    func_02034198((u8 *) p);
}
