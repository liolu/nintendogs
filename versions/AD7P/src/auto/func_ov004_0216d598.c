/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d678 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026768(void *self);
extern void func_02025c20(void *self);
extern void func_ov004_0216c424(void *self);

typedef struct {
    unsigned char pad0[0x93];
    unsigned char b93;
    unsigned char pad1[0xbe];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_0216d598(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 17;
    SwapByte(5, &o->b93);
    func_02026768((void *) param_1);
    func_02025c20((void *) param_1);
    func_ov004_0216c424((void *) param_1);
}
