#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;
s32 func_02073d0c(Obj *arg0, s32 arg1) {
    Unk1 *base;
    s32 table;
    u16 index;
    Unk2 *addr;

    base  = (Unk1 *) ((s32) arg0 + M2C_FIELD((s32) arg0, s32 *, arg0->unk_0c));
    table = (s32) base + 8;
    index = base->unk_0e;
    addr  = (Unk2 *) (table + index + 4 + M2C_FIELD(table, u16 *, index) * arg1);
    if ((s32) addr != 0) {
        return (s32) base + addr->unk_00;
    }
    return 0;
}
