#include "m2c.h"

#include "globals.h"

extern s32 data_02131a28[];

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x26];
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0xc4];
    s32 unk_18c;
} Obj;

void func_020a7460(s32);
void func_020a7470(s32);
void func_020afbc4(s32);
s32 func_021057c8(void);
s32 func_01ffdb08(s32);
s32 func_02028114(s32);

void func_0210d850(Obj *arg0) {
    s16 temp_r1;
    s32 temp_r2;
    s32 var_r4;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {
        case 2:
            func_020a7460((s32) arg0);
            M2C_FIELD(arg0->unk_18c, u16 *, 0x20) = (u16) (M2C_FIELD(arg0->unk_18c, u16 *, 0x20) | 1);
            func_020afbc4((s32) arg0);
            return;
        case 1:
            var_r4 = 0x1000;
            func_020a7470((s32) arg0);
            M2C_FIELD(arg0->unk_18c, u16 *, 0x20) = (u16) (M2C_FIELD(arg0->unk_18c, u16 *, 0x20) & ~1);
            arg0->unk_bc                          = func_021057c8();
            arg0->unk_c0                          = data_02131a28[arg0->unk_94 - 0x72] - 410;
            temp_r2                               = func_01ffdb08((s32) ((Unk1 *) data_0215a078)->unk_02);
            if (temp_r2 != 0) {
                var_r4 = func_02028114(temp_r2);
            }
            arg0->unk_c4 = -(s32) (((s64) var_r4 * 0x6800 + 0x800) >> 12);
            return;
    }
}
