#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Nds_020287bc_V3;

void func_01ff8980(s32);
void func_020c8228(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_0214fb88;
extern s32 data_0214fb84;
extern void *data_0215b894;
extern void *data_0215b878;
void func_020287bc(M2C_UNK arg0, M2C_UNK arg1) {
    Nds_020287bc_V3 sp0;
    Nds_020287bc_V3 spC;
    s32 temp_r0;
    s32 temp_r1;
    Obj *temp_r3;

    if (((*(u16 *) 0x4000304 & 0x8000) >> 15) == 0) {
        temp_r3 = (Obj *) ((s32) data_0214fb88);
        if (temp_r3->unk_64 == 0) {
            temp_r3->unk_64                                   = data_0214fb84;
            temp_r0                                           = ((Unk1 *) data_0215b894)->unk_1c;
            *(Nds_020287bc_V3 *) ((s32) data_0214fb88 + 0x68) = *(Nds_020287bc_V3 *) (temp_r0 + 0x48);
            func_01ff8980((s32) data_0214fb88 + 0x68);
        }
        sp0     = *(Nds_020287bc_V3 *) ((s32) data_0214fb88 + 0x68);
        temp_r1 = ((Unk2 *) data_0215b878)->unk_0c;
        temp_r0 = -0x3000 - temp_r1;
        spC.x   = (s32) (((s64) sp0.x * temp_r0 + 0x800) >> 12);
        spC.y   = (s32) (((s64) sp0.y * temp_r0 + 0x800) >> 12);
        spC.z   = (s32) (((s64) sp0.z * temp_r0 + 0x800) >> 12);
        func_020c8228(data_0214fb84, arg1, (s32) &spC);
        return;
    }
    *(Nds_020287bc_V3 *) arg1 = *(Nds_020287bc_V3 *) (((Unk1 *) data_0215b894)->unk_1c + 0x30);
}
