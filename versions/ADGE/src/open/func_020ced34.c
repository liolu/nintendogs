#include "m2c.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
    u8 unk_1e[0x2];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;
extern u8 *data_02159e38;
void func_0200718c(void *, void *);
s64 func_020cd01c(void *, void *, void *);
s32 func_020ced34(void) {
    s32 result = 0;
    u8 a[0x10];
    u8 b[0x10];
    Unk2 *base = (Unk2 *) ((u8 *) ((Obj *) data_02159e38)->unk_141c);
    Unk1 *p    = (Unk1 *) ((u8 *) base + 0x60);

    if (p->unk_20 != 0xFFFF) {
        func_0200718c(a, b);
        if (func_020cd01c((u8 *) p + 0x2C, a, b) >= 0x15180) {
            p->unk_1c = p->unk_20;
            p->unk_20 = 0xFFFF;
            base->unk_6ae |= 1;
            result = 1;
        }
    }
    return result;
}
