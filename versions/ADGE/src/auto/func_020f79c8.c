/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void **unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x20];
    s32 unk_4c;
    u8 unk_50[0x4];
    s32 unk_54;
} Obj;

extern s16 data_0215a01c;
extern M2C_UNK data_0215a020;

void func_020f79c8(Obj *arg0) {
    if ((s32) arg0 == 0) {
        return;
    }
    arg0->unk_20 =
        (s32) (((Unk1 *) &data_0215a020)->unk_00 + M2C_FIELD(*arg0->unk_18, s32 *, 4));
    arg0->unk_24 =
        (s32) (((Unk1 *) &data_0215a020)->unk_04 + M2C_FIELD(*arg0->unk_18, s32 *, 8));
    arg0->unk_28 =
        (s32) (((Unk1 *) &data_0215a020)->unk_08 + M2C_FIELD(*arg0->unk_18, s32 *, 0xC));
    arg0->unk_54 = (s32) data_0215a01c;
    arg0->unk_4c = (s32) (s16) (data_0215a01c * 6);
}
