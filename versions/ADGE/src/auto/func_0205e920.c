/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x4];
    s32 unk_34;
} Obj;

void func_0205e920(Obj *arg0) {
    arg0->unk_24 = (s32) arg0->unk_1c;
    arg0->unk_28 = (s32) arg0->unk_20;
    arg0->unk_28 =
        (s32) (arg0->unk_28 - (arg0->unk_18 & arg0->unk_2c));
    arg0->unk_34 = (s32) arg0->unk_18;
}
