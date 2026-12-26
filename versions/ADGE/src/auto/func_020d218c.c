/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    void *unk_141c;
} Obj;

void func_020d21e4(M2C_UNK);

extern void *data_02159e38;

void func_020d218c(void) {
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0   = (Unk1 *) (((Obj *) data_02159e38)->unk_141c);
    temp_r0_2 = (Unk2 *) ((u8 *) temp_r0 + 4);
    if (temp_r0->unk_04 != 0) {
        return;
    }
    if (temp_r0_2->unk_04 != 0) {
        return;
    }
    func_020d21e4((s32) temp_r0_2);
}
