#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7e];
    s16 unk_7e;
    u8 unk_80[0x62e];
    u16 unk_6ae;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern void *data_02159e38;

void func_020cecb0(s32 arg0) {
    Unk1 *temp_r1;

    temp_r1                          = (Unk1 *) (((Obj *) data_02159e38)->unk_141c);
    temp_r1->unk_7e  = (s16) arg0;
    temp_r1->unk_6ae = (u16) (temp_r1->unk_6ae | 1);
}
