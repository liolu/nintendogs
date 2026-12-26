#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
extern void *data_02159e70;
void func_020ebbdc(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    Obj *p = (Obj *) ((s8 *) data_02159e70 + 0x283c + arg0 * 0x800 + arg1 * 0x10);

    p->unk_06 = arg2;
    p->unk_08 = arg3;
}
