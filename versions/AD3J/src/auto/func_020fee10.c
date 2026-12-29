#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    M2C_UNK *unk_00;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_02006518(M2C_UNK);

void func_020fee10(Obj *arg0) {
    arg0->unk_00 = &data_0214546c;
    arg0->unk_04 = 0;
    arg0->unk_06 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    func_02006518((s32) arg0 + 0x10);
}
