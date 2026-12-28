/* compiler: 1.2/base */
/* func_ov007_0215f774 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160a00;
extern u32 data_ov007_02160cbc;

extern u32 func_ov007_0215f098();
extern void func_0210b660();
extern u32 func_02093548();
extern u32 func_02093bbc();

typedef struct {
    u32 w[4];
} T16;

void func_ov007_0215f5d4(void) {
    u32 blk[4];
    u8 *P;
    s32 i;
    s32 x;
    s32 m;
    u32 r;

    *(T16 *) blk = *(T16 *) &data_ov007_02160a00;
    P            = (*(u8 **) &data_ov007_02160cbc);
    *(s32 *) P   = *(s32 *) P + 1;
    P            = (*(u8 **) &data_ov007_02160cbc);
    if (*(s32 *) P > 30000) {
        *(s32 *) P = 0;
    }
    P                         = (*(u8 **) &data_ov007_02160cbc);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 12);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 14);
    r                         = func_ov007_0215f098();
    func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0);

    P                         = (*(u8 **) &data_ov007_02160cbc);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 16);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 18);
    r                         = func_ov007_0215f098();
    x                         = *(s32 *) P;
    m                         = ((x / 9) % 3) + 2;
    func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m);

    P                         = (*(u8 **) &data_ov007_02160cbc);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 20);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 22);
    r                         = func_ov007_0215f098();
    func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 1);

    r                = func_02093548();
    P                = (*(u8 **) &data_ov007_02160cbc);
    *(u32 *) (P + 4) = r;
    P                = (*(u8 **) &data_ov007_02160cbc);
    if (*(s32 *) (P + 4) < 0) {
        *(s32 *) (P + 4) = 0;
    }
    P = (*(u8 **) &data_ov007_02160cbc);
    if (*(s32 *) (P + 4) > 99999999) {
        *(s32 *) (P + 4) = 99999999;
    }
    x = *(s32 *) ((*(u8 **) &data_ov007_02160cbc) + 4);
    i = 0;
    do {
        P                         = (*(u8 **) &data_ov007_02160cbc);
        m                         = x % 10;
        x                         = x / 10;
        *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + ((u32) i << 2) + 0x38);
        *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + ((u32) i << 2) + 0x3a);
        if (i < 7) {
            r = func_ov007_0215f098();
            func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m + 21);
        }
        i++;
    } while (i < 8);

    P                         = (*(u8 **) &data_ov007_02160cbc);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 88);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 90);
    if (func_02093bbc() == 0) {
        P = (*(u8 **) &data_ov007_02160cbc);
        r = func_ov007_0215f098();
        func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x1f);
        return;
    }
    P = (*(u8 **) &data_ov007_02160cbc);
    r = func_ov007_0215f098();
    func_0210b660(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x20);
}
