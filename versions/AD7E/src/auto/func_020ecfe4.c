/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x1c];
    s32 unk_28;
} Obj;

void func_020e5890(M2C_UNK);

void func_020ecfe4(Obj *arg0) {
    func_020e5890(1);
    arg0->unk_08 = 0;
    arg0->unk_28 = 0;
}
