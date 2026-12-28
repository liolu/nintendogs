/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8a];
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
} Obj;

s32 func_02104a94(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk_8a == arg0->unk_90) {
        arg0->unk_8a = (s16) arg1;
        arg0->unk_8c = (s16) arg2;
        arg0->unk_8e = (s16) arg3;
        return 1;
    }
    return 0;
}
