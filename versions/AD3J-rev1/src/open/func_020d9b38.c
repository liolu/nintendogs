#include "m2c.h"

typedef struct {
    u8 unk_00[0x1b4];
    s32 unk_1b4;
} Obj;
extern s32 (*data_0213b5b8)(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 (*data_0213b5c0)(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02154ca0;
void func_020d9b38(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        ((s32 *) ((u8 *) data_02154ca0 + 0x19C))[i] = data_0213b5b8(0x800, 0, 0);
        ((s32 *) ((u8 *) data_02154ca0 + 0x1A8))[i] = data_0213b5c0(0x400, 0, 0);
    }
    ((Obj *) data_02154ca0)->unk_1b4 = 1;
}
