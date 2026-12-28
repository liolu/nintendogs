#include "m2c.h"

#include "globals.h"

extern u8 data_02142d9c[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    void *unk_13c;
    s32 unk_140;
} Obj;
s32 func_02094090(s32);
s32 func_0208fc20(s32);
s32 func_02090c00(s32, s32, s32);
s32 func_020b9154(s32 arg0) {
    s32 r4 = (s32) data_02142d9c;
    s32 v;
    s32 idx;

    switch (arg0) {
        case 0x30000:
            v = func_02094090(((Obj *) data_02159b2c)->unk_140);
            if (v != 0) {
                r4 = v + 0xC;
            }
            break;
        case 0x30003:
            r4 = func_0208fc20(M2C_FIELD(((Obj *) data_02159b2c)->unk_13c, u16 *, 2));
            break;
        case 0x30006:
            idx = M2C_FIELD(((Obj *) data_02159b2c)->unk_13c, u16 *, 2);
            r4  = func_02090c00(((Unk1 *) data_02159710)->unk_04, M2C_FIELD(data_0212ff4c, s32 *, idx * 0x1C), 0);
            break;
    }
    return r4;
}
