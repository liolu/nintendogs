#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void **unk_214;
} Obj;

void func_020a7460(M2C_UNK);

void func_020ab948(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2                         = (Unk1 *) (*arg0->unk_214);
    temp_r2->unk_20 = (u16) (temp_r2->unk_20 | 1);
    func_020a7460((s32) arg0);
}
