/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206464c(M2C_UNK *);
M2C_UNK func_020bf9a8(u16);
s32 func_020bfa64();
M2C_UNK func_020bfa74(M2C_UNK *, u16, u16 *);
s16 func_020bfb34();
u16 func_020bfba4(u16);
s32 func_020c0088(M2C_UNK *, u16 *);
M2C_UNK func_020c0448(M2C_UNK *, M2C_UNK *);
s32 func_020c046c();
u8 *func_020c0828();
extern u8 *data_ov007_0215e7e0;
extern M2C_UNK func_ov007_0215a9cc;
extern M2C_UNK func_ov007_0215b140;
extern M2C_UNK func_ov007_0215b544;
extern M2C_UNK func_ov007_0215b548;

void func_ov007_0215b578(void) {
    u16 sp0;
    u16 sp2;
    u16 sp4;
    s32 t;
    s32 r;
    s32 h;
    u16 hs;
    u16 v3;
    u16 v4;
    u8 *r4;

    if (func_020c046c() == 0) {
        return;
    }
    switch (*(s32 *) (data_ov007_0215e7e0 + 0x2C)) {
        case 1:
            func_020c0448(&func_ov007_0215b548, (M2C_UNK *) &sp0);
            return;
        case 2:
            h = func_0206464c(&func_ov007_0215b544);
            if (h != 0) {
                hs = h;
                if (*(s32 *) (data_ov007_0215e7e0 + 0x34) != 1) {
                    *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
                    *(u16 *) (data_ov007_0215e7e0 + 0x30) = hs;
                    *(s16 *) (data_ov007_0215e7e0 + 0x32) = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            *(u16 *) (data_ov007_0215e7e0 + 0x44) = 0;
            v4                                    = 1;
            *(s16 *) (data_ov007_0215e7e0 + 0x46) = 0x65;
            t                                     = func_020bfa64();
            if (t == 0x8000) {
                v3 = 3;
            } else if (t == 0) {
                v3 = 0x15;
            } else if (!(t & 1)) {
            loop:
                v4 += 1;
                if (v4 > 0x10) {
                    v3 = 0x16;
                } else {
                    if ((1 << (v4 - 1)) & t) {
                        goto blk;
                    }
                    goto loop;
                }
            } else {
            blk:
                func_020bfa74(&func_ov007_0215b140, v4, &sp4);
                v3 = sp4;
            }
            if (v3 == 0x16) {
                if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                    return;
                }
                *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
                *(u16 *) (data_ov007_0215e7e0 + 0x30) = v3;
                *(s16 *) (data_ov007_0215e7e0 + 0x32) = 0x1E;
                return;
            }
            if (v3 == 2) {
                return;
            }
            if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                return;
            }
            *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
            *(u16 *) (data_ov007_0215e7e0 + 0x30) = v3;
            *(s16 *) (data_ov007_0215e7e0 + 0x32) = 0x1E;
            return;
        case 3:
            h = func_0206464c(&func_ov007_0215b544);
            if (h != 0) {
                hs = h;
                if (*(s32 *) (data_ov007_0215e7e0 + 0x34) != 1) {
                    *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
                    *(u16 *) (data_ov007_0215e7e0 + 0x30) = hs;
                    *(s16 *) (data_ov007_0215e7e0 + 0x32) = 0x80;
                }
                r = 0;
            } else {
                r = 1;
            }
            if (r == 0) {
                return;
            }
            *(u16 *) (data_ov007_0215e7e0 + 0x44) = func_020bfba4(*(u16 *) (data_ov007_0215e7e0 + 0x44));
            func_020bf9a8(*(u16 *) (data_ov007_0215e7e0 + 0x44));
            if (*(s32 *) (data_ov007_0215e7e0 + 0x48) == 1) {
                r4                = func_020c0828();
                *(s16 *) (r4 + 6) = func_020bfb34();
            }
            if (func_020c0088(&func_ov007_0215a9cc, &sp2) != 0) {
                return;
            }
            v3 = sp2;
            if (*(s32 *) (data_ov007_0215e7e0 + 0x34) == 1) {
                return;
            }
            *(s32 *) (data_ov007_0215e7e0 + 0x34) = 1;
            *(u16 *) (data_ov007_0215e7e0 + 0x30) = v3;
            *(s16 *) (data_ov007_0215e7e0 + 0x32) = 0xA;
            return;
    }
}
