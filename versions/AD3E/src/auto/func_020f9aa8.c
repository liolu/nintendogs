/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48b8];
    s32 unk_48b8;
} Obj;

void func_020f3c80(M2C_UNK);

void func_020f9aa8(void) {
    func_020f3c80((s32) (data_02159eb4 + 0x5028));
    ((Obj *) data_02159eb4)->unk_48b8 = 0;
}
