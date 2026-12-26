/* compiler: 1.2/base */
/* func_02095dc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
} Obj;

extern u32 data_02159e38;
extern u32 data_02159e3c;

/* base + c + o, left to right: the target adds the constant to the base first, then the running offset */
static inline void ResetSlotAt(u32 c, u32 o) {
    u8 *p = (u8 *) data_02159e38 + c + o;
    if (((Obj *) p)->unk_0c != data_02159e3c) {
        *(u16 *) p         = 0xffff;
        ((Obj *) p)->unk_02   = 0;
        ((Obj *) p)->unk_04   = 0;
        ((Obj *) p)->unk_08   = 0;
        ((Obj *) p)->unk_0c = 0;
        {
            s16 k = 0;
            do {
                *(u32 *) (p + 0x10 + k * 4) = 0;
                k                           = (s16) (k + 1);
            } while (k < 2);
        }
    }
}

void func_020d0cc8(void) {
    struct {
        u32 off;
    } ctx;
    s32 i;

    ResetSlotAt(0x140c, 0);
    i       = 0;
    ctx.off = 0;
    do {
        ResetSlotAt(0x143c, ctx.off);
        ResetSlotAt(0x1484, ctx.off);
        ctx.off += 24;
        i = (s16) (i + 1);
    } while (i < 3);
    ResetSlotAt(0x14cc, 0);
    i       = 0;
    ctx.off = 0;
    do {
        ResetSlotAt(0x14e4, ctx.off);
        ResetSlotAt(0x155c, ctx.off);
        ctx.off += 24;
        i = (s16) (i + 1);
    } while (i < 5);
}
