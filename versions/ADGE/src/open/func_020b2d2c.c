#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

void func_020b780c(void *, void *, s32, s32, s32);

void func_020b2d2c(Obj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Buf buf;

    buf.unk0 = 0;
    buf.unk4 = 0;
    buf.unk8 = 0;
    func_020b780c((void *) (s32) arg0, &buf, arg1, 0, arg2);
    arg0->unk_04    = arg3;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_20 = 0;
    arg0->unk_24 = data_0213ec40;
}
