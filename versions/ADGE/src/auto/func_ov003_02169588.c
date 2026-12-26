/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b4e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020207bc(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 v);

typedef struct { u8 pad[0x152]; u16 s0; } Obj;

void func_ov003_02169588(u8 *p)
{
    ((Obj *)p)->s0 = 42;
    *(u8 *)(p + 147) = 14;
    *(u8 *)(p + 143) = func_020207bc(p);
    *(u8 *)(p + 151) = 1;
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 3);
}
