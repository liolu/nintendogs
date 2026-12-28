#include "m2c.h"

typedef struct {
    u32 unk_0x00;
    u32 unk_0x04;
    u32 unk_0x08;
    u32 unk_0x0c;
    u32 unk_0x10;
    u32 unk_0x14;
    u16 unk_0x18;
} FileReader;

extern FileReader data_0215ae2c;

void func_020893e8(s32 amount, s32 whence);

u32 func_020892a0(void) {
    u32 result;
    u32 bit;
    u8 mask;
    u16 h;
    u8 byte;
    u16 b;

    if (data_0215ae2c.unk_0x08 + data_0215ae2c.unk_0x14 > data_0215ae2c.unk_0x04) {
        return 0;
    }
    if (data_0215ae2c.unk_0x14 == 1) {
        byte   = *(u8 *) data_0215ae2c.unk_0x08;
        h      = data_0215ae2c.unk_0x18;
        result = 0;
        for (bit = 1, mask = 1; bit < 0x10000; bit <<= 1) {
            b = bit;
            if (b & h) {
                if (mask & byte) {
                    result |= b;
                }
                mask <<= 1;
                if (mask == 0) {
                    break;
                }
            }
        }
    } else {
        result = *(u16 *) data_0215ae2c.unk_0x08;
    }
    func_020893e8(1, 1);
    return result;
}
