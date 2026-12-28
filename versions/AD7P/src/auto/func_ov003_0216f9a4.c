/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fa84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x1a7];
    s32 unk_240;
    u32 unk_244;
    u8 unk_248[0x4];
    u32 unk_24c;
} Unk1;

extern s32 func_02028194(u8 *p);
extern void func_020255b8(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_ov003_0216f9a4(Unk1 *p) {
    s32 x;
    ((Obj *) (u8 *) p)->s0 = 368;
    ((Obj *) (u8 *) p)->s1 = 4;
    p->unk_97              = 4;
    p->unk_98              = 1;
    x                      = func_02028194((u8 *) p);
    p->unk_240             = ((s32) (((s64) x * (-1024) + 0x800) >> 12));
    p->unk_244             = 0x111;
    p->unk_24c             = 0x99c;
    func_020255b8((u8 *) p);
}
