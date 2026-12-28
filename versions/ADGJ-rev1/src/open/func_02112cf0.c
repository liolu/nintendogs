#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02148e50;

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

void func_021170f0(void *, void *, s32, s32, s32);

void func_02112cf0(Obj *arg0, s32 arg1) {
    Buf buf;

    buf.unk0 = 0;
    buf.unk4 = 0;
    buf.unk8 = 0;
    func_021170f0((void *) (s32) arg0, &buf, ((s32 *) data_02153704)[3], 0, arg1);
    arg0->unk_04 = 0x1E000;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_20 = 0;
    arg0->unk_24 = data_02148e50;
}
