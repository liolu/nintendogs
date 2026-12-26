/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    void **unk_214;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    u8 unk_2c[0x184];
    void *unk_1b0;
    u8 unk_1b4[0x8];
    void *unk_1bc;
} Obj;

void func_020a67c0(M2C_UNK);
void func_020a7460(M2C_UNK);
void func_020ab968(M2C_UNK, M2C_UNK);

void func_020abb70(Obj *arg0) {
    void **temp_r2;
    Unk2 *temp_r2_2;
    Unk1 *temp_r4;

    temp_r4                         = (Unk1 *) (arg0->unk_1b0);
    temp_r4->unk_9c = 0;
    func_020ab968((s32) temp_r4, arg0->unk_28);
    temp_r2                           = temp_r4->unk_214;
    *temp_r2                          = arg0->unk_1bc;
    temp_r2_2                         = (Unk2 *) (*temp_r2);
    temp_r2_2->unk_20 = (u16) (temp_r2_2->unk_20 | 1);
    func_020a7460((s32) temp_r4);
    func_020a67c0((s32) temp_r4);
}
