/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fd48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020215c4(void *self);
extern void func_02020674(void *self);
extern void func_02028bf4(void *self, int b);

typedef struct {
    unsigned char pad0[0x97];
    unsigned char b97;
    unsigned char pad1[0xba];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216dde8(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 53;
    SwapByte(4, &o->b97);
    func_020215c4((void *) param_1);
    func_02020674((void *) param_1);
    func_02028bf4((void *) param_1, 3);
}
