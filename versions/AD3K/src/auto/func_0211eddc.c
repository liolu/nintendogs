/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Obj;

void func_02086d8c(M2C_UNK);

void func_0211eddc(void) {
    if (((Obj *) data_0215ec98)->unk_b4 != 0x17) {
        return;
    }
    func_02086d8c(0xA);
}
