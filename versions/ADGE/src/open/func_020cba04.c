#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u8 *unk_24;
    u8 *unk_28;
} Obj;
s32 func_020cba04(Obj *arg0, u32 arg1, u32 arg2) {
    Unk1 *tbl    = (Unk1 *) (arg0->unk_24);
    u32 n      = tbl->unk_08;
    u32 key    = ((arg1 << 16) & 0xFFFF0000) | (arg2 & 0xFFFF);
    s32 result = -1;
    u32 i;

    for (i = 0; i < n; i++) {
        Unk2 *e = (Unk2 *) (arg0->unk_28 + i * 8);
        if (*(u32 *) (u8 *) e == key) {
            result = e->unk_04;
            break;
        }
    }
    return result;
}
