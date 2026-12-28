/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0x1a];
    s16 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x8];
    s32 unk_c4;
} Obj;

void func_020dddd4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ea03c(M2C_UNK);

extern s16 data_02145b80;
extern void *data_0215b8b4;

void func_020eb2cc(void) {
    Unk1 *temp_r4;

    if (((Obj *) data_0215b8b4)->unk_b8 != 0x26) {
        return;
    }
    ((Obj *) data_0215b8b4)->unk_c4 = 1;
    if (((Obj *) data_0215b8b4)->unk_b8 != 0x26) {
        return;
    }
    temp_r4         = (Unk1 *) (data_0215b8b4 + 0xC4);
    temp_r4->unk_30 = 0;
    data_02145b80   = 0;
    func_020dddd4(0, temp_r4->unk_10, 0);
    func_020ea03c((s32) temp_r4);
}
