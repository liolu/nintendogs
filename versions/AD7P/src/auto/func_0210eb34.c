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

void func_021015f0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210d8a4(M2C_UNK);

extern s16 data_02148bf4;
extern void *data_0215bd78;

void func_0210eb34(void) {
    Unk1 *temp_r4;

    if (((Obj *) data_0215bd78)->unk_b8 != 0x26) {
        return;
    }
    ((Obj *) data_0215bd78)->unk_c4 = 1;
    if (((Obj *) data_0215bd78)->unk_b8 != 0x26) {
        return;
    }
    temp_r4         = (Unk1 *) (data_0215bd78 + 0xC4);
    temp_r4->unk_30 = 0;
    data_02148bf4   = 0;
    func_021015f0(0, temp_r4->unk_10, 0);
    func_0210d8a4((s32) temp_r4);
}
