/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x4c];
    s32 unk_54;
    s32 unk_58;
} Obj;

void func_020dca68(Obj *arg0) {
    if (arg0->unk_00 != 0) {
        arg0->unk_04    = 1;
        arg0->unk_58 = 0;
        arg0->unk_54 = 0;
    }
}
