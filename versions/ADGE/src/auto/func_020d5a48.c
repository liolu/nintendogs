#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020d5a48(s32 arg0, Obj *arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg1->unk_00   = arg0;
    arg1->unk_04   = (s16) arg2;
    arg1->unk_08   = arg3;
    arg1->unk_0c = arg4;
}
