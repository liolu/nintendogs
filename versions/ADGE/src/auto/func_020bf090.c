/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x18];
    s32 unk_40;
    s16 unk_44;
    s16 unk_46;
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    s16 unk_4e;
    u8 unk_50[0x4];
    s32 unk_54;
} Obj;

M2C_UNK func_020c04f0(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *data_02155660;
extern M2C_UNK func_020be950;

s32 func_020bf090(void) {
    M2C_UNK sp0;

    if (((Obj *) data_02155660)->unk_20 != 1) {
        return 0;
    }
    ((Obj *) data_02155660)->unk_40 = 1;
    ((Obj *) data_02155660)->unk_44 = 0;
    ((Obj *) data_02155660)->unk_48 = 0;
    ((Obj *) data_02155660)->unk_4e = 0;
    ((Obj *) data_02155660)->unk_4c = 0;
    ((Obj *) data_02155660)->unk_46 = 0xA;
    ((Obj *) data_02155660)->unk_4a = 6;
    ((Obj *) data_02155660)->unk_24 = 2;
    ((Obj *) data_02155660)->unk_20 = 4;
    func_020c04f0(&func_020be950, &sp0);
    ((Obj *) data_02155660)->unk_54 = 0;
    return 1;
}
