/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_02042cdc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf0];
    u16 unk_f0;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapR0(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020429bc(void) {
    s32 n;
    u8 *o;
    u8 *g;
    u32 z;
    s32 m1;
    u8 **gp;
    u8 *gq;
    g = ((u8 *) data_0214fb88);
    n = ((Obj *) g)->unk_09;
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
    o = *(u8 **) (g + n * 4 + 0x54);
Ljoin:
    if (o == 0) {
        return;
    }
    z = 0;
    SwapR0(z, (u8 *) (o + 168));
    *(u16 *) ((u32) (o + 256) + 18) = (u16) z;
    ((Unk1 *) o)->unk_f0            = 89;
    SwapByte(3, (u8 *) (o + 165));
    m1 = -1;
    gp = (u8 **) &data_0214fb88;
    gq = *gp + 9;
    SwapR0(m1, (u8 *) gq);
    *(u32 *) (*gp + 0x40) = z;
}
