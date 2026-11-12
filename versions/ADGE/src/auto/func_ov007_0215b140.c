/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020bfa64(void);
void func_020bfa74(void (*)(void *), u16, u16 *);
void func_020bfa14(u16, s32);
s16 func_020bfb6c(void);
void func_020bfc20(void (*)(void), u16 *);
void *func_020c0834(void);
void func_ov007_0215b140(void *);
void func_ov007_0215b0f4(void);
extern void *data_ov007_0215e7e0;

void func_ov007_0215b140(void *arg0) {
    u16 sp0;
    u16 sp2;
    u16 r4;
    u16 r3;
    u16 f0;
    s32 t;
    void *q;
    u8 *a;

    a  = (u8 *) arg0;
    r4 = *(u16 *) (a + 2);
    if (r4 != 0) {
        f0 = *(u16 *) a;
        if (*(s32 *) ((u8 *) data_ov007_0215e7e0 + 0x34) == 1) {
            return;
        }
        *(s32 *) ((u8 *) data_ov007_0215e7e0 + 0x34) = 1;
        *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x30) = r4;
        *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x32) = f0;
        return;
    }
    r3 = *(u16 *) (a + 0xA);
    r4 = *(u16 *) (a + 8);
    if (*(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x46) > r3) {
        *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x46) = r3;
        *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x44) = r4;
    }
    r4 = (u16) (r4 + 1);
    t  = func_020bfa64();
    if (t == 0x8000) {
        r3 = 3;
    } else if (t == 0) {
        r3 = 0x15;
    } else {
        if (((1 << (r4 - 1)) & t) == 0) {
        loop:
            r4 = (u16) (r4 + 1);
            if (r4 > 0x10) {
                r3 = 0x16;
                goto check;
            }
            if (((1 << (r4 - 1)) & t) == 0) {
                goto loop;
            }
        }
        func_020bfa74(func_ov007_0215b140, r4, &sp0);
        r3 = sp0;
    }
check:
    if (r3 == 0x16) {
        func_020bfa14(*(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x44), *(s32 *) data_ov007_0215e7e0);
        if (*(s32 *) ((u8 *) data_ov007_0215e7e0 + 0x48) == 1) {
            q                          = func_020c0834();
            *(s16 *) ((u8 *) q + 0x18) = func_020bfb6c();
        }
        func_020bfc20(func_ov007_0215b0f4, &sp2);
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (*(s32 *) ((u8 *) data_ov007_0215e7e0 + 0x34) == 1) {
        return;
    }
    *(s32 *) ((u8 *) data_ov007_0215e7e0 + 0x34) = 1;
    *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x30) = r3;
    *(u16 *) ((u8 *) data_ov007_0215e7e0 + 0x32) = 0x1E;
}
