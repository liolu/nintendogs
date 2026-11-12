/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02109344();                            /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0210ea8c(M2C_UNK);                     /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117970(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02117c08(void *);                      /* extern */
M2C_UNK func_02117eb0(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_02147910;
extern M2C_UNK data_02147918;
extern M2C_UNK data_02147920;
extern M2C_UNK data_02147928;
extern M2C_UNK data_02147930;
extern M2C_UNK data_021479b8;
extern M2C_UNK data_021479c8;
extern M2C_UNK data_021479d8;
extern M2C_UNK data_021479f4;
extern void *data_0215bca8;

void func_020ff3bc(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0x1000;
    func_0210ea8c(0xD);
    temp_r5   = func_0210e9b4(0xD, &data_021479b8);
    temp_r7   = func_0210e9b4(0xD, &data_021479c8);
    temp_r6   = func_0210e9b4(0xD, &data_021479d8);
    temp_r5_2 = func_0210e9b4(0xD, &data_021479f4);
    func_02112f60(2, temp_r5);
    func_02112f94(2, temp_r7);
    func_02112da0(2, temp_r6);
    func_02112d44(2, temp_r5_2);
    func_02117970(arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_02117970(arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_02117970(arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_02117970(arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_02117970(arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_02117eb0(arg0 + 0x130, 2, &data_02147918, 0, 0x80, 0x6B, 0x10);
    func_02117eb0(arg0 + 0x150, 2, &data_02147910, 1, 0x80, 0x6B, 0x10);
    func_02117eb0(arg0 + 0x170, 2, &data_02147928, 2, 0x80, 0x6B, 0x10);
    func_02117eb0(arg0 + 0x190, 2, &data_02147930, 3, 0x80, 0x6B, 0x10);
    func_02117eb0(arg0 + 0x1B0, 2, &data_02147920, 4, 0x120, 0x95, 0x10);
    func_02117c08(arg0 + 0x130);
    func_02117c08(arg0 + 0x150);
    func_02117c08(arg0 + 0x170);
    func_02117c08(arg0 + 0x190);
    func_02117c08(arg0 + 0x1B0);
    M2C_FIELD(data_0215bca8, s32 *, 0x1CE0) = 6;
    M2C_FIELD(data_0215bca8, s32 *, 0x48C0) = 6;
    func_02109344();
}
