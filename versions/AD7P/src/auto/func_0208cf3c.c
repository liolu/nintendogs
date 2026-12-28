/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

extern s32 (*data_0213efb0)(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 (*data_0213efb8)(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0208cf3c(Obj *arg0) {
    arg0->unk_b0 = data_0213efb0(0x4A00, 1, 0);
    arg0->unk_b8 = data_0213efb8(0x2C00, 0, 0);
}
