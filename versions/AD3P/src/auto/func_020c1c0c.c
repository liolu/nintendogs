/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x182];
    void **unk_214;
} Obj;

void func_020bd8c4(M2C_UNK);
void func_020c1c68(M2C_UNK);

void func_020c1c0c(Obj *arg0) {
    s16 temp_r1;
    Unk1 *temp_r2;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 0:
            temp_r2         = (Unk1 *) (*arg0->unk_214);
            temp_r2->unk_20 = (u16) (temp_r2->unk_20 | 1);
            func_020bd8c4((s32) arg0);
            return;
        case 1:
            func_020c1c68((s32) arg0);
            return;
    }
}
