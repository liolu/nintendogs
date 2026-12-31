/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
    u8 pad_14[0x1a];
    s16 unk_2e;
    s16 unk_30;
    u8 pad_32[0x2];
} Unk1;

typedef struct {
    u8 pad_0[0xb8];
    s32 unk_b8;
    u8 pad_bc[0x8];
    s32 unk_c4;
} Obj;

void func_02102154(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210f268(M2C_UNK);

extern s16 data_0214a6c8;
extern void *data_0215ec98;
extern s32 data_0215ee34;
extern s32 data_0215ee38[32];

void func_02110aac(void) {
    Unk1 *temp_r4;

    if (((Obj *) data_0215ec98)->unk_b8 != 0x26) {
        return;
    }
    ((Obj *) data_0215ec98)->unk_c4 = 1;
    if (((Obj *) data_0215ec98)->unk_b8 != 0x26) {
        return;
    }
    temp_r4         = (Unk1 *) (data_0215ec98 + 0xC4);
    temp_r4->unk_2e = 0;
    data_0214a6c8   = 0;
    {
        s32 i;
        for (i = 0; i < 32; i++) {
            data_0215ee38[i] = -1;
        }
    }
    data_0215ee34 = 0;
    func_02102154(0, temp_r4->unk_10, 0);
    func_0210f268((s32) temp_r4);
}
