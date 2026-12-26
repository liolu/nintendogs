/* compiler: 1.2/sp2p3  */
#include "m2c.h"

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

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a7924(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ae298(M2C_UNK, void *);             /* extern */
extern M2C_UNK data_0213eac0;
extern M2C_UNK func_020abcf0;
extern M2C_UNK func_020abcfc;
extern M2C_UNK func_020ad4c8;
extern M2C_UNK func_020ad6f8;

void func_020ade6c(Obj *arg0, M2C_UNK arg1) {
    Unk1 *temp_r3;

    func_020a7924(arg0, 0x21);
    arg0->unk_1f4   = &func_020ad4c8;
    arg0->unk_1f8   = &func_020abcfc;
    arg0->unk_1f0   = &func_020ad6f8;
    arg0->unk_210   = &func_020abcf0;
    arg0->unk_214      = func_020038a8(arg1, 0x18);
    temp_r3                              = (Unk1 *) (arg0->unk_214);
    temp_r3->unk_00         = 0;
    temp_r3->unk_14 = &data_0213eac0;
    func_020ae298(0, arg0);
}
