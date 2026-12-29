#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Obj;

typedef struct {
    u32 unk0;
    u16 unk4;
} Buf;

extern u8 *data_021554bc;
extern u8 *data_021554a8;
void func_02006c00(void *arg0, void *arg1);

void func_020cd180(void) {
    Buf buf;
    s32 x;
    s32 y;

    if (((Obj *) data_021554bc)->unk_08 == 0) {
        return;
    }
    for (y = 0; y < 0xC0; y += 0x40) {
        for (x = 0; x < 0x100; x += 0x40) {
            buf.unk0 = 0xC0000C00 | (y & 0xFF) | ((x & 0x1FF) << 16);
            buf.unk4 = ((x >> 3) + ((y >> 3) << 5) + 0x100) | 0xFC00;
            func_02006c00(((Unk1 *) data_021554a8)->unk_10, &buf);
        }
    }
}
