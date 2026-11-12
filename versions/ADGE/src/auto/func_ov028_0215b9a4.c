/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov028_0215c030;
void func_ov028_0215b650(void);
void func_ov028_0215b32c(void);
s32 func_0206464c(s32);
s32 func_020bfa64(void);
void func_020bfa74(s32, s32, u16 *);

void func_ov028_0215b9a4(void) {
    s32 r0;
    s32 r2;
    s32 r3;
    u32 r4;
    u16 buf;
    u32 t;

    *(s32 *) (data_ov028_0215c030 + 0x20) = 2;
    *(s32 *) (data_ov028_0215c030 + 0x1C) = 3;
    r0                                    = func_0206464c((s32) func_ov028_0215b650);
    if (r0 != 0) {
        r3 = (u16) r0;
        if (*(s32 *) (data_ov028_0215c030 + 0x28) != 1) {
            *(s32 *) (data_ov028_0215c030 + 0x28) = 1;
            *(u16 *) (data_ov028_0215c030 + 0x24) = (u16) r3;
            *(u16 *) (data_ov028_0215c030 + 0x26) = 0x80;
        }
        r0 = 0;
    } else {
        r0 = 1;
    }
    if (r0 == 0) {
        return;
    }
    *(u16 *) (data_ov028_0215c030 + 0x38) = 0;
    *(u16 *) (data_ov028_0215c030 + 0x3A) = 0x65;
    r4                                    = 1;
    r0                                    = func_020bfa64();
    if (r0 == 0x8000) {
        r3 = 3;
    } else if (r0 == 0) {
        r3 = 0x15;
    } else {
        if ((r0 & 1) == 0) {
            r2 = r4;
            for (;;) {
                r4 = (u16) (r4 + 1);
                if (r4 > 0x10U) {
                    r3 = 0x16;
                    goto tail;
                }
                t = r2 << (r4 - 1);
                if ((t & r0) != 0) {
                    break;
                }
            }
        }
        func_020bfa74((s32) func_ov028_0215b32c, r4, &buf);
        r3 = buf;
    }
tail:
    if (r3 == 0x16) {
        if (*(s32 *) (data_ov028_0215c030 + 0x28) == 1) {
            return;
        }
        *(s32 *) (data_ov028_0215c030 + 0x28) = 1;
        *(u16 *) (data_ov028_0215c030 + 0x24) = (u16) r3;
        *(u16 *) (data_ov028_0215c030 + 0x26) = 0x1E;
        return;
    }
    if (r3 == 2) {
        return;
    }
    if (*(s32 *) (data_ov028_0215c030 + 0x28) == 1) {
        return;
    }
    *(s32 *) (data_ov028_0215c030 + 0x28) = 1;
    *(u16 *) (data_ov028_0215c030 + 0x24) = (u16) r3;
    *(u16 *) (data_ov028_0215c030 + 0x26) = 0x1E;
}
