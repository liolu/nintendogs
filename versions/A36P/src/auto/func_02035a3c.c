#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x95a];
    void *unk_9e8;
} Obj;

s32 func_02035a3c(Obj *arg0) {
    if ((s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x24) >
        (s32) (*((u16 *) ((s8 *) &data_0213b5bc + (arg0->unk_8d * 2))) + 0x168)) {
        return 1;
    }
    return 0;
}
