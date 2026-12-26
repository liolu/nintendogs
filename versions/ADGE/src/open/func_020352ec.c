#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
    u8 unk_54[0xe];
    s16 unk_62;
} Obj;
extern s16 data_02139b78[];
s32 func_020352ec(Unk1 *arg0, s32 arg1, s32 arg2) {
    u8 *base = (u8 *) ((s32) arg0 + arg1 * 2);
    s16 v    = data_02139b78[arg1 * 2];
    s16 a;
    s16 b;
    u8 *p;

    base += 0x100;
    a = ((Obj *) base)->unk_62;
    b = ((Obj *) base)->unk_52;
    p = (u8 *) arg0->unk_74;
    p = p + v * 0x24;
    if (a == b && p != NULL && ((((Unk2 *) p)->unk_20 >> 12) >= arg2)) {
        return 1;
    }
    return 0;
}
