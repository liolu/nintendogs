#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c0];
    s32 unk_1b4;
} Obj;
extern s32 (*data_0213efb0)(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 (*data_0213efb8)(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_0215bd68;
void func_020ec118(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        ((s32 *) ((u8 *) data_0215bd68 + 0x1a8))[i] = data_0213efb0(0x800, 0, 0);
        ((s32 *) ((u8 *) data_0215bd68 + 0x1b4))[i] = data_0213efb8(0x400, 0, 0);
    }
    ((Obj *) data_0215bd68)->unk_1b4 = 1;
}
