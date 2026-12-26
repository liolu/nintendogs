#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e8];
    u16 unk_1e8;
    u8 unk_1ea[0x1e];
    u16 unk_208;
} Obj;
extern void *data_02159e70;
void func_020e2428(u16 arg0) {
    s8 *base = (s8 *) data_02159e70;
    Obj *p    = (Obj *) (base + 0x5028);

    if (M2C_FIELD(base + 0x5000, s32 *, 0x28) != 0) {
        p->unk_1e8 = arg0;
        p->unk_208 = arg0;
    }
}
