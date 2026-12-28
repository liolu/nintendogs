#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;
s32 func_020a5fcc(void);
void func_02039948(Obj *arg0) {
    Unk1 *p = (Unk1 *) ((s32 *) data_0214daa4);
    Unk2 *base;

    if (arg0->unk_88 == p->unk_07) {
        base         = (Unk2 *) ((s8 *) func_020a5fcc() + 0x88);
        base->unk_6c = 1;
    } else {
        base         = (Unk2 *) ((s8 *) func_020a5fcc() + 0x88);
        base->unk_6c = 0;
    }
}
