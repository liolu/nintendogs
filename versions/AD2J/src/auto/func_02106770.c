/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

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

void func_021067c8(M2C_UNK);

void func_02106770(void) {
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0   = (Unk1 *) (((Obj *) data_021569f0)->unk_141c);
    temp_r0_2 = (Unk2 *) ((u8 *) temp_r0 + 4);
    if (temp_r0->unk_04 != 0) {
        return;
    }
    if (temp_r0_2->unk_04 != 0) {
        return;
    }
    func_021067c8((s32) temp_r0_2);
}
