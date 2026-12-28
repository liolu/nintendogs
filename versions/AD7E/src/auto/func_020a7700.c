/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

M2C_UNK func_02091128(void);
void func_020a6178(M2C_UNK);
void func_020a6188(M2C_UNK, M2C_UNK);
void func_020a6190(M2C_UNK);
M2C_UNK func_020b3090(M2C_UNK);

void func_020a7700(Obj *arg0) {
    func_020a6190((s32) arg0);
    if (func_02091128() == 6) {
        arg0->unk_38 = func_020b3090((s32) &data_0213f7e0);
    } else if (func_02091128() == 9) {
        arg0->unk_38 = func_020b3090((s32) &data_0213f7f8);
    } else if (func_02091128() == 0xC) {
        arg0->unk_38 = func_020b3090((s32) &data_0213f810);
    } else if (func_02091128() == 0xD) {
        arg0->unk_38 = func_020b3090((s32) &data_0213f828);
    }
    func_020a6188((s32) arg0, arg0->unk_38);
    func_020a6178((s32) arg0);
}
