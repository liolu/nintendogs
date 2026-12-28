/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0x1c];
    s16 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x8];
    s32 unk_c4;
} Obj;

void func_02101328(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210d080(M2C_UNK);

extern s16 data_021483d8;
extern void *data_0215be48;

void func_0210e280(void) {
    Unk1 *temp_r4;

    if (((Obj *) data_0215be48)->unk_b8 != 0x26) {
        return;
    }
    ((Obj *) data_0215be48)->unk_c4 = 1;
    if (((Obj *) data_0215be48)->unk_b8 != 0x26) {
        return;
    }
    temp_r4         = (Unk1 *) (data_0215be48 + 0xC4);
    temp_r4->unk_30 = 0;
    data_021483d8   = 0;
    func_02101328(0, temp_r4->unk_10, 0);
    func_0210d080((s32) temp_r4);
}
