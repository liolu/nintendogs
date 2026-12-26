#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u16 unk_02;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s16 unk_10;
} Obj;
void func_02110ef0(Obj *arg0) {
    arg0->unk_00    = 0;
    arg0->unk_02    = 0xffff;
    arg0->unk_04    = 0;
    arg0->unk_08    = 0;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 1;
}
