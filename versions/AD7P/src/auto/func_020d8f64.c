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

void func_020bdb74(M2C_UNK);
void func_020bf4f8(M2C_UNK);
void func_020d9024(M2C_UNK);
M2C_UNK func_020f3de4(void);
M2C_UNK func_ov004_0215c5d8(void);

void func_020d8f64(Obj *arg0) {
    s16 temp_r1;
    Unk1 *temp_r1_2;
    Unk2 *temp_r2;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            func_020d9024((s32) arg0);
            return;
        case 1:
            func_020bdb74((s32) arg0);
            temp_r1_2         = (Unk1 *) (arg0->unk_18c);
            temp_r1_2->unk_20 = (u16) (temp_r1_2->unk_20 & ~1);
            arg0->unk_bc      = func_020f3de4();
            arg0->unk_c0      = 0x5EC;
            return;
        case 4:
            func_020bdb74((s32) arg0);
            temp_r2         = (Unk2 *) (arg0->unk_18c);
            temp_r2->unk_20 = (u16) (temp_r2->unk_20 & ~1);
            func_020bf4f8((s32) arg0);
            if ((*data_02159b14 == 9) && (func_ov004_0215c5d8() != 0)) {
                return;
            }
            arg0->unk_162 = 0;
            return;
    }
}
