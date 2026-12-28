#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
void func_02112978(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    Obj *p = (Obj *) ((s8 *) data_0215be48 + 0x283c + arg0 * 0x800 + arg1 * 0x10);

    p->unk_06 = arg2;
    p->unk_08 = arg3;
}
