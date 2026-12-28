/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201a424 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02021cf4(void *self);
extern void func_02020618(void *self);
extern void func_0201a57c(void *self);

typedef struct {
    unsigned char pad0[0x93];
    unsigned char b93;
    unsigned char pad1[3];
    unsigned char b97;
    unsigned char pad2[0xba];
    unsigned short s152;
} Obj;

static inline void SwapByte(unsigned int v, unsigned char *p) {
    *(u8 *) p = (u8) v;
}

void func_0201a414(int param_1) {
    Obj *o  = (Obj *) param_1;
    o->s152 = 76;
    SwapByte(10, &o->b93);
    SwapByte(2, &o->b97);
    func_02021cf4((void *) param_1);
    func_02020618((void *) param_1);
    func_0201a57c((void *) param_1);
}
