/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

void func_020f9614(M2C_UNK);

void func_021005b0(Obj *arg0) {
    func_020f9614(1);
    arg0->unk_08 = 0;
    arg0->unk_28 = 0;
}
