/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216aee8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264e4(void *self);
extern void func_02025594(void *self);
extern void func_0202d804(void *self, int b);

typedef struct {
    unsigned char pad0[0x97];
    unsigned char b97;
    unsigned char pad1[0xba];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p)
{
    unsigned char old;
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_02168f88(int param_1)
{
    Obj *o = (Obj *)param_1;
    o->s152 = 53;
    SwapByte(4, &o->b97);
    func_020264e4((void *)param_1);
    func_02025594((void *)param_1);
    func_0202d804((void *)param_1, 3);
}
