/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_020e1478(void);
extern void *data_0215a04c;

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[2]; u16 s1; } Lo;

typedef struct {
    u8 pad[0x948];
    u32 flags;
} Obj;

void func_ov003_0216e6b0(u8 *p)
{
    u32 fl;
    Lo *l = (Lo *)p;
    l->s0 = 18;
    l->s1 = 1;
    *(u8 *)(p + 147) = 5;
    *(u8 *)(p + 152) = 1;
    func_0202674c(p);
    func_02025594(p);
    fl = ((Obj *)p)->flags;
    ((Obj *)p)->flags = fl | 1;
    func_02033e78(p);
    if (*(u16 *)data_0215a04c == 1) {
        func_020e1478();
    }
}
