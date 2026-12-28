#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
    u8 unk_0c[0x14];
    u16 unk_20;
    u16 unk_22;
} Obj;
extern u16 func_02114fb0(void *);
void func_021155e8(s32 arg0, void *arg1) {
    Obj *e = (Obj *) ((u8 *) data_0215ec98 + 0x1df0 + arg0 * 0x294);
    u16 i;

    if (arg1 == 0) {
        e->unk_08 = 0;
        e->unk_00 = 0;
        e->unk_20 = 0;
        e->unk_22 = 0;
        return;
    }
    e->unk_08 = arg1;
    e->unk_00 = 1;
    e->unk_20 = *(u16 *) ((u8 *) e->unk_08 + 6);
    e->unk_22 = func_02114fb0((u8 *) e);
    arg0 <<= 11;
    for (i = 0; i < e->unk_20; i++) {
        s32 *slot = (s32 *) (arg0 + (s32) data_0215ec98 + i * 0x10 + 0x2840);
        *slot     = 1;
    }
}
