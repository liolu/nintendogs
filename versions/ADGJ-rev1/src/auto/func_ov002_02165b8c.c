/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216850c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0202647c(void *self);
extern void func_0202554c(void *self);
extern void func_0202d6f8(void *self, int b);

typedef struct {
    unsigned char pad0[0xaa];
    unsigned char b97;
    unsigned char pad1[0xa4];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02165b8c(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 0x1d8;
    SwapByte(3, &o->b97);
    func_0202647c((void *) param_1);
    func_0202554c((void *) param_1);
    func_0202d6f8((void *) param_1, 7);
}
