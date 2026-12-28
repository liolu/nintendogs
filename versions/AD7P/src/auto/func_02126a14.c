/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
    s32 unk_70;
    u8 unk_74[0x4];
    s32 unk_78;
    u8 unk_7c[0x74];
    s32 unk_f0;
} Obj;

void func_02126a14(Obj *arg0) {
    arg0->unk_70 = 0;
    arg0->unk_78 = 0;
    arg0->unk_6c = -1;
    arg0->unk_f0 = 0;
}
