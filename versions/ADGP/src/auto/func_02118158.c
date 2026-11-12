/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020fc0e0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020fc90c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_021018dc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101c2c(s32, M2C_UNK);                /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f2c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117c08(void *);                      /* extern */
M2C_UNK func_02117e2c(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_0214a0e4;
extern M2C_UNK data_0214a0ec;
extern M2C_UNK data_0214a114;
extern M2C_UNK data_0214a124;
extern M2C_UNK data_0214a134;
extern M2C_UNK data_0214a144;
extern M2C_UNK data_0214a15c;
extern void *data_0215bca8;

void func_02118158(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;

    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0x63;
    M2C_FIELD(arg0, s32 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    temp_r6                       = func_0210e9b4(0, &data_0214a114);
    temp_r4                       = func_0210e9b4(0, &data_0214a124);
    temp_r8                       = func_0210e9b4(0, &data_0214a134);
    temp_r7                       = func_0210e9b4(0, &data_0214a144);
    temp_r6_2                     = func_0210e9b4(0, &data_0214a15c);
    func_02112f60(0, temp_r6);
    func_02112f94(0, temp_r4);
    func_02112f2c(0, temp_r8);
    func_02112da0(0, temp_r7);
    func_02112d44(0, temp_r6_2);
    func_020fc90c(0, 0, 5);
    func_020fc0e0(arg0 + 8, 0, 5, 0, 2, M2C_FIELD(arg0, s32 *, 0x30), 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0x34) = func_021018dc(1, temp_r7, temp_r4, 4, M2C_FIELD(data_0215bca8, s32 *, 0x483C));
    func_02101c2c(M2C_FIELD(arg0, s32 *, 0x34), 0);
    func_02117e2c(arg0 + 0x40, 0, &data_0214a0ec, 0, -0x40, 0, 0x10);
    func_02117e2c(arg0 + 0x60, 0, &data_0214a0e4, 4, 0, -0x40, 0x10);
    func_02117c08(arg0 + 0x40);
    func_02117c08(arg0 + 0x60);
}
