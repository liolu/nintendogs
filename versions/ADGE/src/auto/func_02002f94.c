/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

void func_02002f94(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00    = 0;
    arg0->unk_08    = arg1;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_04    = -1;
    arg0->unk_04    = arg2;
}
