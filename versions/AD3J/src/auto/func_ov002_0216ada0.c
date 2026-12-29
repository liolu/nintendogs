/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203d618 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0203007c(void *self);
extern void func_0202f450(void *self);
extern void func_0203d650(void *self);

typedef struct {
    unsigned char pad0[0xac];
    unsigned char b93;
    unsigned char pad1[0x4];
    unsigned char b97;
    unsigned char pad2[0x9e];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0216ada0(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 18;
    SwapByte(5, &o->b93);
    SwapByte(1, &o->b97);
    func_0203007c((void *) param_1);
    func_0202f450((void *) param_1);
    func_0203d650((void *) param_1);
}
