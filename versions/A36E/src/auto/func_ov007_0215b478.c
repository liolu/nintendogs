/* compiler: 1.2/base */
/* func_ov007_0215f774 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_0215bdd8;
extern u32 data_ov007_0215bff8;

extern u32 func_ov007_0215b0c8();
extern void func_020e7f90();
extern u32 func_02090cc4();
extern u32 func_02091338();

typedef struct {
    u32 w[4];
} T16;

void func_ov007_0215b478(void) {
    u32 blk[4];
    u8 *P;
    s32 i;
    s32 x;
    s32 m;
    u32 r;

    *(T16 *) blk = *(T16 *) &data_ov007_0215bdd8;
    P            = (*(u8 **) &data_ov007_0215bff8);
    *(s32 *) P   = *(s32 *) P + 1;
    P            = (*(u8 **) &data_ov007_0215bff8);
    if (*(s32 *) P > 30000) {
        *(s32 *) P = 0;
    }
    P                         = (*(u8 **) &data_ov007_0215bff8);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 16);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 18);
    r                         = func_ov007_0215b0c8();
    func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0);

    P                         = (*(u8 **) &data_ov007_0215bff8);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 20);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 18);
    r                         = func_ov007_0215b0c8();
    x                         = *(s32 *) P;
    m                         = ((x / 9) % 3) + 2;
    func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m);

    P                         = (*(u8 **) &data_ov007_0215bff8);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 24);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 22);
    r                         = func_ov007_0215b0c8();
    func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 1);

    r                = func_02090cc4();
    P                = (*(u8 **) &data_ov007_0215bff8);
    *(u32 *) (P + 4) = r;
    P                = (*(u8 **) &data_ov007_0215bff8);
    if (*(s32 *) (P + 4) < 0) {
        *(s32 *) (P + 4) = 0;
    }
    P = (*(u8 **) &data_ov007_0215bff8);
    if (*(s32 *) (P + 4) > 99999999) {
        *(s32 *) (P + 4) = 99999999;
    }
    x = *(s32 *) ((*(u8 **) &data_ov007_0215bff8) + 4);
    i = 0;
    do {
        P                         = (*(u8 **) &data_ov007_0215bff8);
        m                         = x % 10;
        x                         = x / 10;
        *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + ((u32) i << 2) + 0x38);
        *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + ((u32) i << 2) + 0x3a);
        if (i < 9) {
            r = func_ov007_0215b0c8();
            func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m + 21);
        }
        i++;
    } while (i < 8);

    P                         = (*(u8 **) &data_ov007_0215bff8);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 88);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 90);
    if (func_02091338() == 0) {
        P = (*(u8 **) &data_ov007_0215bff8);
        r = func_ov007_0215b0c8();
        func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x1f);
        return;
    }
    P = (*(u8 **) &data_ov007_0215bff8);
    r = func_ov007_0215b0c8();
    func_020e7f90(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x20);
}
