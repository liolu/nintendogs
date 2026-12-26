/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    u8 unk_24[0x4];
    s16 unk_28;
    s16 unk_2a;
    s32 unk_2c;
    u8 unk_30[0x20];
    s16 unk_50;
} Obj;

s32 func_020c05a4(M2C_UNK *, M2C_UNK *);            /* extern */
s32 func_020c0720(M2C_UNK, M2C_UNK *);              /* extern */
extern void *data_02155660;
extern M2C_UNK func_020beccc;

s32 func_020bf1c4(void) {
    M2C_UNK sp0;

    if (((Obj *) data_02155660)->unk_20 == 0) {
        ((Obj *) data_02155660)->unk_2c = 0;
        ((Obj *) data_02155660)->unk_28 = 0;
        ((Obj *) data_02155660)->unk_2a = 0;
        ((Obj *) data_02155660)->unk_50 = 0xB4;
        if (func_020c0720(2, &sp0) == 0) {
            return 0;
        }
        return func_020c05a4(&func_020beccc, &sp0);
    }
    return 0;
}
