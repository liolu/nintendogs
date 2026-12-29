/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;

extern s32 (*data_0213c514)(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 (*data_0213c51c)(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020fcbb4(Obj *arg0) {
    arg0->unk_b0 = data_0213c514(0x4A00, 1, 0);
    arg0->unk_b8 = data_0213c51c(0x2C00, 0, 0);
}
