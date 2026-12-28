#include "m2c.h"

#include "globals.h"

extern u8 data_0213bd4c[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    void *unk_13c;
    s32 unk_140;
} Obj;
s32 func_020c9848(s32);
s32 func_020c5630(s32);
s32 func_020c6530(s32, s32, s32);
s32 func_020a0ad0(s32 arg0) {
    s32 r4 = (s32) data_0213bd4c;
    s32 v;
    s32 idx;

    switch (arg0) {
        case 0x30000:
            v = func_020c9848(((Obj *) data_02153720)->unk_140);
            if (v != 0) {
                r4 = v + 0xC;
            }
            break;
        case 0x30003:
            r4 = func_020c5630(M2C_FIELD(((Obj *) data_02153720)->unk_13c, u16 *, 2));
            break;
        case 0x30006:
            idx = M2C_FIELD(((Obj *) data_02153720)->unk_13c, u16 *, 2);
            r4  = func_020c6530(((Unk1 *) data_02154c3c)->unk_04, M2C_FIELD(data_0212d584, s32 *, idx * 0x1C), 0);
            break;
    }
    return r4;
}
