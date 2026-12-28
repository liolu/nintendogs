/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Obj;

void func_021090f8(M2C_UNK);

void func_0210ef98(Obj *arg0) {
    func_021090f8(1);
    arg0->unk_08 = 0;
    arg0->unk_00 = 0;
}
