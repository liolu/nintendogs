#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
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

extern s32 *data_0215a048;
void func_020b780c(void *, void *, s32, s32, s32);

void func_020b2e1c(Obj *arg0, s32 arg1) {
    Buf buf;
    s32 a;
    s32 b;

    buf.unk0 = 0;
    buf.unk4 = 0;
    buf.unk8 = 0;
    func_020b780c((void *) (s32) arg0, &buf, data_0215a048[3], 0, arg1);
    arg0->unk_04    = 0x14000;
    a                      = arg0->unk_00;
    b                      = arg0->unk_08;
    arg0->unk_0c  = -a;
    arg0->unk_10 = 0;
    arg0->unk_14 = -b;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_20 = 0;
    arg0->unk_24 = data_0213ec44;
}
