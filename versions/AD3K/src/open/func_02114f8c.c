#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    s16 unk_0c;
} Obj;
void func_02114f8c(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    Obj *p = (Obj *) ((s8 *) data_0215ec98 + 0x2840 + arg0 * 0x800 + arg1 * 0x10);

    p->unk_0a = arg2;
    p->unk_0c = arg3;
}
