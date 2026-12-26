#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
} Obj;

void func_02086528(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk_00   = arg1;
    arg0->unk_04   = (s16) arg2;
    arg0->unk_06   = (s16) arg3;
    arg0->unk_08   = (s16) arg4;
    arg0->unk_0c = arg5;
}
