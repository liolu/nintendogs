#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u8 *unk_0c;
    u32 unk_10;
} Obj;
s32 func_02100308(Obj *arg0, s32 arg1, s32 arg2) {
    s32 res;
    u32 i;
    s32 hi;
    s32 lo;
    u32 entry;

    res = -1;
    for (i = 0; i < *(u16 *) (arg0->unk_0c + 8); i++) {
        entry = ((u32 *) arg0->unk_10)[i];
        switch (*(u8 *) (arg0->unk_0c + 0xB)) {
            case 1:
                hi = entry >> 8;
                lo = entry & 0xFF;
                break;
            case 2:
                hi = entry >> 16;
                lo = entry & 0xFFFF;
                break;
        }
        if (hi == arg1 && lo == arg2) {
            res = i;
            break;
        }
    }
    return res;
}
