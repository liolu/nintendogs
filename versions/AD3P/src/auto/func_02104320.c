/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020a0f04(M2C_UNK);
void func_020a2424(M2C_UNK, M2C_UNK);

void func_02104320(void) {
    if (((Obj *) data_0215bca8)->unk_a8 == 7) {
        func_020a0f04(0xA);
        return;
    }
    func_020a2424(0x37, 2);
}
