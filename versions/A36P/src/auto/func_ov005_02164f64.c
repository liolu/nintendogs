/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02164f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8f];
    u8 unk_8f;
    u8 unk_90[0x7];
    u8 unk_97;
} Unk1;

extern u32 func_020207cc(u8 *p);
extern void func_020264f4(u8 *p);
extern u8 func_020255a4(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

u8 func_ov005_02164f64(Unk1 *p) {
    u32 r;
    ((Obj *) (u8 *) p)->s0 = 1;
    r                      = func_020207cc((u8 *) p);
    p->unk_8f              = r;
    p->unk_97              = 1;
    func_020264f4((u8 *) p);
    return func_020255a4((u8 *) p);
}
