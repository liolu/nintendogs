#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x13c];
    void *unk_13c;
    s32 unk_140;
} Obj;
extern void *data_0215a064;
extern void *data_02159e30;
extern u8 data_02130fb4[];
s32 func_020cf000(s32);
s32 func_020cac38(s32);
s32 func_020cbbe8(s32, s32, s32);
s32 func_021222bc(s32 arg0) {
    s32 r4 = (s32) data_0214cadc;
    s32 v;
    s32 idx;

    switch (arg0) {
        case 0x30000:
            v = func_020cf000(((Obj *) data_0215a064)->unk_140);
            if (v != 0) {
                r4 = v + 0xC;
            }
            break;
        case 0x30003:
            r4 = func_020cac38(M2C_FIELD(((Obj *) data_0215a064)->unk_13c, u16 *, 2));
            break;
        case 0x30006:
            idx = M2C_FIELD(((Obj *) data_0215a064)->unk_13c, u16 *, 2);
            r4  = func_020cbbe8(((Unk1 *) data_02159e30)->unk_04, M2C_FIELD(data_02130fb4, s32 *, idx * 0x1C), 0);
            break;
    }
    return r4;
}
