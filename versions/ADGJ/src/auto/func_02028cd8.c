/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02028ce8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02030544(void *self);
extern void func_0202ee68(void *self);
extern void func_02028e40(void *self);

typedef struct {
    unsigned char pad0[0xac];
    unsigned char b93;
    unsigned char pad1[3];
    unsigned char b97;
    unsigned char pad2[0x9e];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_02028cd8(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 76;
    SwapByte(10, &o->b93);
    SwapByte(2, &o->b97);
    func_02030544((void *) param_1);
    func_0202ee68((void *) param_1);
    func_02028e40((void *) param_1);
}
