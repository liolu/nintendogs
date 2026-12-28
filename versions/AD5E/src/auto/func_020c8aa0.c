/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x268];
    s32 unk_268;
    u8 unk_26c[0x4];
    s32 unk_270;
} Obj;

extern s32 (*data_0213cd90)(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 (*data_0213cd98)(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c8aa0(Obj *arg0) {
    arg0->unk_268 = data_0213cd90(0x5000, 0, 0);
    arg0->unk_270 = data_0213cd98(0xC00, 0, 0);
}
