/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6ae];
    u16 unk_6ae;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

extern void *data_02159e38;

void func_020ceef8(s32 arg0) {
    Unk1 *temp_r2;
    Unk2 *temp_r3;

    temp_r3 = (Unk2 *) (((Obj *) data_02159e38)->unk_141c);
    temp_r2 = (Unk1 *) ((u8 *) temp_r3 + 0x60);
    if (temp_r2->unk_18 == arg0) {
        return;
    }
    temp_r2->unk_18 = arg0;
    if ((s32) temp_r2->unk_18 > 0x05F5E0FF) {
        temp_r2->unk_18 = 0x05F5E0FF;
    }
    temp_r3->unk_6ae = (u16) (temp_r3->unk_6ae | 1);
}
