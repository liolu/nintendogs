/* compiler: 1.2/base */
/* func_ov007_0215f774 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov006_0215ba18;
extern u32 data_ov006_0215bc38;

extern u32 func_ov006_0215ad04();
extern void func_020b1dc4();
extern u32 func_020c8eb8();
extern u32 func_020c952c();

typedef struct {
    u32 w[4];
} T16;

void func_ov006_0215b0b4(void) {
    u32 blk[4];
    u8 *P;
    s32 i;
    s32 x;
    s32 m;
    u32 r;

    *(T16 *) blk = *(T16 *) &data_ov006_0215ba18;
    P            = (*(u8 **) &data_ov006_0215bc38);
    *(s32 *) P   = *(s32 *) P + 1;
    P            = (*(u8 **) &data_ov006_0215bc38);
    if (*(s32 *) P > 30000) {
        *(s32 *) P = 0;
    }
    P                         = (*(u8 **) &data_ov006_0215bc38);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 16);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 18);
    r                         = func_ov006_0215ad04();
    func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0);

    P                         = (*(u8 **) &data_ov006_0215bc38);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 20);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 22);
    r                         = func_ov006_0215ad04();
    x                         = *(s32 *) P;
    m                         = ((x / 9) % 3) + 2;
    func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m);

    P                         = (*(u8 **) &data_ov006_0215bc38);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 24);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 26);
    r                         = func_ov006_0215ad04();
    func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 1);

    r                = func_020c8eb8();
    P                = (*(u8 **) &data_ov006_0215bc38);
    *(u32 *) (P + 4) = r;
    P                = (*(u8 **) &data_ov006_0215bc38);
    if (*(s32 *) (P + 4) < 0) {
        *(s32 *) (P + 4) = 0;
    }
    P = (*(u8 **) &data_ov006_0215bc38);
    if (*(s32 *) (P + 4) > 99999999) {
        *(s32 *) (P + 4) = 99999999;
    }
    x = *(s32 *) ((*(u8 **) &data_ov006_0215bc38) + 4);
    i = 0;
    do {
        P                         = (*(u8 **) &data_ov006_0215bc38);
        m                         = x % 10;
        x                         = x / 10;
        *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + ((u32) i << 2) + 0x1c);
        *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + ((u32) i << 2) + 0x1e);
        if (i < 9) {
            r = func_ov006_0215ad04();
            func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, m + 21);
        }
        i++;
    } while (i < 8);

    P                         = (*(u8 **) &data_ov006_0215bc38);
    *(u16 *) ((u8 *) blk + 6) = *(s16 *) (P + 0x5c);
    *(u16 *) ((u8 *) blk + 8) = *(s16 *) (P + 0x5e);
    if (func_020c952c() == 0) {
        P = (*(u8 **) &data_ov006_0215bc38);
        r = func_ov006_0215ad04();
        func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x1f);
        return;
    }
    P = (*(u8 **) &data_ov006_0215bc38);
    r = func_ov006_0215ad04();
    func_020b1dc4(*(u32 *) (P + 0x60), *(u32 *) (P + 0x64), r, blk, 0, 0x20);
}
