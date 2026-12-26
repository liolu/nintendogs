#include "m2c.h"

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Obj;
s32 func_02086374(Obj *arg0, s32 arg1, s32 arg2) {
    s32 ty   = arg2 >> 3;
    s32 tx   = arg1 >> 3;
    s32 w    = (arg0->unk_04 << 4) / 8;
    s32 off  = w * ty + (tx << 4);
    s32 addr = arg0->unk_00;

    addr += off << 1;
    return addr + ((arg2 & 7) << 2);
}
