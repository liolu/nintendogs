/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fa84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb0];
    u8 unk_b0;
    u8 unk_b1;
    u8 pad_b2[0x18e];
    s32 unk_240;
    u32 unk_244;
    u8 pad_248[0x4];
    u32 unk_24c;
} Unk1;

extern s32 func_02031a64(u8 *p);
extern void func_0202ee68(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u8 pad_152[0x2];
    u16 s1;
} Obj;

void func_ov002_0216a47c(Unk1 *p) {
    s32 x;
    ((Obj *) (u8 *) p)->s0 = 0x16f;
    ((Obj *) (u8 *) p)->s1 = 4;
    p->unk_b0              = 4;
    p->unk_b1              = 1;
    x                      = func_02031a64((u8 *) p);
    p->unk_240             = ((s32) (((s64) x * (-1024) + 0x800) >> 12));
    p->unk_244             = 0x111;
    p->unk_24c             = 0x99c;
    func_0202ee68((u8 *) p);
}
