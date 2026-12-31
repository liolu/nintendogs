/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern s32 func_0206cdb8(s32 channel, u32 word, s32 flag);

/* Send a command and three 32-bit values, each split in two 16-bit halves.
   Bits 16 and up carry the index of the half, bit 24 marks the last one. */
s32 func_02001c98(u32 first, u32 second, u32 third, u32 mode) {
    if (func_0206cdb8(9, mode | 0x02004100, 0) < 0) {
        return 0;
    }
    if (func_0206cdb8(9, (first >> 16) | 0x10000, 0) < 0) {
        return 0;
    }
    if (func_0206cdb8(9, (first & 0xffff) | 0x20000, 0) < 0) {
        return 0;
    }
    if (func_0206cdb8(9, (second >> 16) | 0x30000, 0) < 0) {
        return 0;
    }
    if (func_0206cdb8(9, (second & 0xffff) | 0x40000, 0) < 0) {
        return 0;
    }
    if (func_0206cdb8(9, (third >> 16) | 0x50000, 0) < 0) {
        return 0;
    }
    return func_0206cdb8(9, (third & 0xffff) | 0x01060000, 0) >= 0;
}
