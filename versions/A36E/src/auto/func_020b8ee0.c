#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

M2C_UNK func_020b8a20(s32, s32, void *);            /* extern */

void func_020b8ee0(Obj *arg0, Unk1 *arg1) {
    func_020b8a20(arg0->unk_14, arg1->unk_14, (u8 *) arg1 + 8);
}
