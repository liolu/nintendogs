/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
    s32 unk_c0;
    u8 unk_c4[0x9e];
    s16 unk_162;
    u8 unk_164[0x28];
    void *unk_18c;
} Obj;

void func_021077f0(M2C_UNK);
void func_02109174(M2C_UNK);
void func_021221cc(M2C_UNK);
M2C_UNK func_020e16fc(void);
M2C_UNK func_ov003_021582d8(void);

void func_0212210c(Obj *arg0) {
    s16 temp_r1;
    Unk1 *temp_r1_2;
    Unk2 *temp_r2;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            func_021221cc((s32) arg0);
            return;
        case 1:
            func_021077f0((s32) arg0);
            temp_r1_2         = (Unk1 *) (arg0->unk_18c);
            temp_r1_2->unk_20 = (u16) (temp_r1_2->unk_20 & ~1);
            arg0->unk_bc      = func_020e16fc();
            arg0->unk_c0      = 0x5EC;
            return;
        case 4:
            func_021077f0((s32) arg0);
            temp_r2         = (Unk2 *) (arg0->unk_18c);
            temp_r2->unk_20 = (u16) (temp_r2->unk_20 & ~1);
            func_02109174((s32) arg0);
            if ((*data_02153708 == 9) && (func_ov003_021582d8() != 0)) {
                return;
            }
            arg0->unk_162 = 0;
            return;
    }
}
