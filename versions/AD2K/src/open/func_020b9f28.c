#include "m2c.h"

#include "globals.h"

extern u8 data_02144838[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    void *unk_13c;
    s32 unk_140;
} Obj;
s32 func_02095034(s32);
s32 func_020904cc(s32);
s32 func_02091ae0(s32, s32, s32);
s32 func_020b9f28(s32 arg0) {
    s32 r4 = (s32) data_02144838;
    s32 v;
    s32 idx;

    switch (arg0) {
        case 0x30000:
            v = func_02095034(((Obj *) data_0215ca54)->unk_140);
            if (v != 0) {
                r4 = v + 0xC;
            }
            break;
        case 0x30003:
            r4 = func_020904cc(M2C_FIELD(((Obj *) data_0215ca54)->unk_13c, u16 *, 2));
            break;
        case 0x30006:
            idx = M2C_FIELD(((Obj *) data_0215ca54)->unk_13c, u16 *, 2);
            r4  = func_02091ae0(((Unk1 *) data_0215c638)->unk_04, M2C_FIELD(data_02131a20, s32 *, idx * 0x1C), 0);
            break;
    }
    return r4;
}
