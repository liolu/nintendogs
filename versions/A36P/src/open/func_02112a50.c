#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    s16 unk_0c;
} Obj;
void func_02112a50(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    Obj *p = (Obj *) ((s8 *) data_0215be48 + 0x283c + arg0 * 0x800 + arg1 * 0x10);

    p->unk_0a = arg2;
    p->unk_0c = arg3;
}
