#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 *unk_04;
    u16 *unk_08;
    u8 unk_0c[0x6];
    u16 unk_12;
    u8 unk_14[0x4];
    u16 unk_18;
    u16 unk_1a;
} Obj;

typedef struct {
    u16 lo;
    u16 hi;
} Range;

s32 func_020864c4(u32 key, s32 lo, s32 hi, u16 *table, u16 found_off, u16 notfound_val);

s32 func_02086410(Obj *arg0, u32 arg1) {
    s32 i;
    s32 acc;
    u16 *ranges;
    u16 *plain;
    s32 count;
    u16 lo;
    u16 hi;
    u16 l2;
    u16 h2;

    count = arg0->unk_1a;
    acc   = 0;
    i     = 0;
    if (count > 0) {
        ranges = arg0->unk_08;
        plain  = (u16 *) ranges;
        do {
            lo = ranges[i * 2];
            if (lo <= arg1) {
                hi = ranges[i * 2 + 1];
                if (arg1 <= hi) {
                    return acc + arg1 - lo;
                }
            }
            h2 = plain[i * 2 + 1];
            l2 = plain[i * 2];
            acc += h2 - l2 + 1;
            i++;
        } while (i < count);
    }
    return func_020864c4(arg1, 0, arg0->unk_18 - 1, arg0->unk_04, (u16) acc, arg0->unk_12);
}
