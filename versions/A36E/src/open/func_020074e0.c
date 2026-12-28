#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x2];
    u16 unk_10;
    u8 unk_12[0x2];
    u32 unk_14;
    u32 unk_18;
    u16 unk_1c;
    u8 unk_1e[0x2];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
} Obj;
extern void func_0207c234(s32 arg0, u32 arg1, void *arg2, u32 arg3);
s32 _s32_div_f(s32);
s32 func_020074e0(Obj *arg0) {
    u32 size;
    u32 size4;
    u32 a;
    u8 *idx;
    u8 *data;
    u32 addr;

    size = arg0->unk_0c << 3;
    if (size != 0) {
        func_0207c234(0, (arg0->unk_08 & 0xFFFF) << 3, (u8 *) arg0 + arg0->unk_14, size);
        arg0->unk_10 |= 1;
    }

    size4 = arg0->unk_1c << 3;
    if (size4 != 0) {
        a    = arg0->unk_18 & 0xFFFF;
        addr = a << 3;
        data = (u8 *) arg0 + arg0->unk_24;
        idx  = (u8 *) arg0 + arg0->unk_28;
        func_0207c234(0, addr, data, size4);
        func_0207c234(0, 0x20000 + ((addr & 0x1FFFF) >> 1) + ((addr & 0x40000) >> 2), idx, size4 >> 1);
        arg0->unk_20 |= 1;
    }
    return 1;
}
