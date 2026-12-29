#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020acf08(M2C_UNK);

void func_020ace40(s32 arg0, s32 arg1) {
    ((Obj *) &data_0215504c)->unk_00 = arg0;
    ((Obj *) &data_0215504c)->unk_04 = arg1;
    func_020acf08((s32) &data_0215504c);
}
