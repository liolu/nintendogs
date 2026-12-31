/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02042604 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xf0];
    u16 unk_f0;
} Unk1;

typedef struct {
    u8 pad_0[0xe];
    s8 unk_0e;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapR0(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0204bc5c(void) {
    s32 n;
    u8 *o;
    u8 *g;
    u32 z;
    s32 m1;
    u8 **gp;
    u8 *gq;
    g = ((u8 *) data_0214a674);
    n = ((Obj *) g)->unk_0e;
    if (n == -1) {
        return;
    }
    if (n < 0) {
        goto Lzero;
    }
    if (n < 3) {
        goto Ltab;
    }
Lzero:
    o = 0;
    goto Ljoin;
Ltab:
    o = *(u8 **) (g + n * 4 + 0x50);
Ljoin:
    if (o == 0) {
        return;
    }
    z = 0;
    SwapR0(z, (u8 *) (o + 0xbe));
    *(u16 *) ((u32) (o + 256) + 32) = (u16) z;
    ((Unk1 *) o)->unk_f0            = 89;
    SwapByte(3, (u8 *) (o + 0xc4));
    m1 = -1;
    gp = (u8 **) &data_0214a674;
    gq = *gp + 14;
    SwapR0(m1, (u8 *) gq);
    *(u32 *) (*gp + 0x40) = z;
}
