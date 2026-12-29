/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216850c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0202fe14(void *self);
extern void func_0202eec4(void *self);
extern void func_02037070(void *self, int b);

typedef struct {
    unsigned char pad0[0xb0];
    unsigned char b97;
    unsigned char pad1[0x9e];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_021654e8(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 0x214;
    SwapByte(4, &o->b97);
    func_0202fe14((void *) param_1);
    func_0202eec4((void *) param_1);
    func_02037070((void *) param_1, 1);
}
