/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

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

s32 func_020ab990(M2C_UNK *, M2C_UNK *);            /* extern */
s32 func_020abb0c(M2C_UNK, M2C_UNK *);              /* extern */
extern M2C_UNK func_020aa018;

s32 func_020aa510(void) {
    M2C_UNK sp0;

    if (((Obj *) data_02157828)->unk_20 == 0) {
        ((Obj *) data_02157828)->unk_2c = 0;
        ((Obj *) data_02157828)->unk_28 = 0;
        ((Obj *) data_02157828)->unk_2a = 0;
        ((Obj *) data_02157828)->unk_50 = 0xB4;
        if (func_020abb0c(2, &sp0) == 0) {
            return 0;
        }
        return func_020ab990(&func_020aa018, &sp0);
    }
    return 0;
}
