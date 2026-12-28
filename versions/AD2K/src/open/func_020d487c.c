#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5c];
    s16 unk_5c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
} Obj;
s32 func_02007568(s32, s32);
void func_01ffdabc(s32 *, s16, s16);
void func_01ffdadc(s32 *, s16, s16);
void func_01ffdaf8(s32 *, s16, s16);
void func_01ffdbc8(s32 *, s32 *, s32 *);
void func_02063160(s32, void *, void *, void *);
void func_020cde24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d487c(Unk1 *arg0, s32 arg1) {
    s32 vec[3];
    s32 row[3];
    s32 m1[12];
    s32 m2[12];
    Obj *rec    = (Obj *) (func_02007568(0, 0));
    u16 angle_x = rec->unk_02;
    u16 angle_y = rec->unk_04;
    u16 angle_z = rec->unk_06;
    s32 i       = angle_x >> 4;
    s32 j       = i * 2;
    s32 k       = j + 1;

    func_01ffdabc(m1, data_02128a8c[j], data_02128a8c[k]);
    i = angle_y >> 4;
    j = i * 2;
    k = j + 1;
    func_01ffdadc(m2, data_02128a8c[j], data_02128a8c[k]);
    func_01ffdbc8(m1, m2, m1);
    i = angle_z >> 4;
    j = i * 2;
    k = j + 1;
    func_01ffdaf8(m2, data_02128a8c[j], data_02128a8c[k]);
    func_01ffdbc8(m1, m2, m1);
    row[0] = m1[6];
    row[1] = m1[7];
    row[2] = m1[8];
    func_02063160(0x1e000, row, (void *) ((s32) rec + 8), vec);
    vec[1] = 0x5000;
    func_020cde24(arg1, (s32) vec, arg0->unk_5c);
}
