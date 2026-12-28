/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020efb80(M2C_UNK);
void func_020f0f98(M2C_UNK, M2C_UNK);

void func_020ab228(void) {
    if (((Obj *) data_02153740)->unk_a8 == 7) {
        func_020efb80(0xA);
        return;
    }
    func_020f0f98(0x37, 2);
}
