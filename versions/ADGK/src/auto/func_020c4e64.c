/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x10];
    M2C_UNK *unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    M2C_UNK *unk_1f0;
    M2C_UNK *unk_1f4;
    M2C_UNK *unk_1f8;
    u8 unk_1fc[0x14];
    M2C_UNK *unk_210;
    void *unk_214;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020bede4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c5758(M2C_UNK, void *);             /* extern */
extern M2C_UNK func_020c31b0;
extern M2C_UNK func_020c31bc;
extern M2C_UNK func_020c4988;
extern M2C_UNK func_020c4bb8;

void func_020c4e64(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r3;

    func_020bede4(arg0, 0x2A);
    arg0->unk_1f4   = &func_020c4988;
    arg0->unk_1f8   = &func_020c31bc;
    arg0->unk_1f0   = &func_020c4bb8;
    arg0->unk_210   = &func_020c31b0;
    arg0->unk_214   = func_020869ec(arg1, 0x18);
    temp_r3         = (Unk1 *) (arg0->unk_214);
    temp_r3->unk_00 = 0;
    temp_r3->unk_14 = &data_02144d48;
    func_020c5758(0xA, arg0);
}
