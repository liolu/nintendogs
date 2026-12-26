#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern u8 data_021546a4[];
void func_0208ff8c(s32);
s32 func_0209572c(s32 arg0) {
    Obj *base = (Obj *) (data_021546a4 + arg0 * 0x88);
    u32 bit;
    s32 old = -1;

    if (data_0213d170 == 0) {
        return -1;
    }
    bit = 1 << arg0;
    if (data_0213d170 & bit) {
        old                    = base->unk_80 ? *(s32 *) (u8 *) base : base->unk_84;
        base->unk_80 = 0;
        base->unk_84 = -1;
    }
    data_0213d170 ^= bit;
    return old;
}
