#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 *unk_04;
    s32 unk_08;
} Obj;
s32 func_020c6560(Obj *arg0, s32 arg1) {
    s32 *table = arg0->unk_04;

    return arg0->unk_08 + table[arg1 & 0xFFFF];
}
