/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
} Obj;

void func_020e4cbc(void);
M2C_UNK func_020ef1bc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020dd1f0(void) {
    if (((Obj *) data_0215b8b4)->unk_4860 == 0) {
        return;
    }
    if (!(((Unk1 *) &data_0214f728)->unk_02 & 2)) {
        return;
    }
    if (func_020ef1bc(2, (s32) ((Unk1 *) &data_0214f728)->unk_00, (s32) ((Unk1 *) &data_0214f728)->unk_01) != 0) {
        return;
    }
    func_020e4cbc();
}
