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

void func_020dab90(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e65dc(M2C_UNK);

extern s16 data_02144f68;
extern void *data_02159e70;

void func_020e77dc(void) {
    Unk1 *temp_r4;

    if (((Obj *) data_02159e70)->unk_b8 != 0x26) {
        return;
    }
    ((Obj *) data_02159e70)->unk_c4 = 1;
    if (((Obj *) data_02159e70)->unk_b8 != 0x26) {
        return;
    }
    temp_r4                         = (Unk1 *) (data_02159e70 + 0xC4);
    temp_r4->unk_30 = 0;
    data_02144f68                   = 0;
    func_020dab90(0, temp_r4->unk_10, 0);
    func_020e65dc((s32) temp_r4);
}
