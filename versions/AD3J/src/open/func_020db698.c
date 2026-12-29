#include "m2c.h"

#include "globals.h"

extern u8 data_0213e1b8[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    void *unk_13c;
    s32 unk_140;
} Obj;
s32 func_0210367c(s32);
s32 func_020ff720(s32);
s32 func_02100478(s32, s32, s32);
s32 func_020db698(s32 arg0) {
    s32 r4 = (s32) data_0213e1b8;
    s32 v;
    s32 idx;

    switch (arg0) {
        case 0x30000:
            v = func_0210367c(((Obj *) data_021554c8)->unk_140);
            if (v != 0) {
                r4 = v + 0xC;
            }
            break;
        case 0x30003:
            r4 = func_020ff720(M2C_FIELD(((Obj *) data_021554c8)->unk_13c, u16 *, 2));
            break;
        case 0x30006:
            idx = M2C_FIELD(((Obj *) data_021554c8)->unk_13c, u16 *, 2);
            r4  = func_02100478(((Unk1 *) data_021569e4)->unk_04, M2C_FIELD(data_0212f6f4, s32 *, idx * 0x1C), 0);
            break;
    }
    return r4;
}
