/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_020737fc(M2C_UNK);

void func_02073838(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00   = func_020737fc((s32) arg0);
    arg0->unk_04   = arg1;
    arg0->unk_0c = arg2;
    arg0->unk_08   = 0;
}
