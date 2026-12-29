/* compiler: 1.2/base */
/* func_020890b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern volatile u32 data_021520cc;
extern s32 func_0206c814(int tag, u32 data, BOOL err);
extern void WaitByLoop(s32 count);

static inline BOOL SendNvramRead(u32 address, u32 size, u32 buf) {
    if (func_0206c814(4, 0x02000000 | (0x23 << 8) | ((address >> 16) & 0xff), FALSE) < 0) {
        return FALSE;
    }
    if (func_0206c814(4, (1 << 16) | (address & 0xffff), FALSE) < 0) {
        return FALSE;
    }
    if (func_0206c814(4, (2 << 16), FALSE) < 0) {
        return FALSE;
    }
    if (func_0206c814(4, (3 << 16) | (size & 0xffff), FALSE) < 0) {
        return FALSE;
    }
    if (func_0206c814(4, (4 << 16) | (buf >> 16), FALSE) < 0) {
        return FALSE;
    }
    if (func_0206c814(4, 0x01000000 | (5 << 16) | (buf & 0xffff), FALSE) < 0) {
        return FALSE;
    }
    return TRUE;
}

void func_02088938(u32 address, u32 size, void *buf) {
    data_021520cc = 1;
    while (data_021520cc != 0) {
        if (data_021520cc == 1) {
            if (SendNvramRead(address, size, (u32) buf) == TRUE) {
                data_021520cc = 2;
            } else {
                WaitByLoop(0x1000);
            }
        }
    }
}
