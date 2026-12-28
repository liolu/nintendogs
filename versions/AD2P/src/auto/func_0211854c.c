/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x16c];
    s32 unk_174;
} Obj;

M2C_UNK func_020fc0e0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117c08(void *);                      /* extern */
M2C_UNK func_02117e2c(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_0211854c(Obj *arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;
    Unk1 *temp_r4;
    void *var_r4;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r4      = (Unk1 *) ((u8 *) arg0 + 0x174);
    temp_r6      = func_0210e9b4(0, &data_0214a2cc);
    temp_r8      = func_0210e9b4(0, &data_0214a2dc);
    temp_r7      = func_0210e9b4(0, &data_0214a2ec);
    temp_r6_2    = func_0210e9b4(0, &data_0214a304);
    func_02112f60(0, temp_r6);
    func_02112f94(0, temp_r8);
    func_02112da0(0, temp_r7);
    func_02112d44(0, temp_r6_2);
    func_020fc0e0((u8 *) arg0 + 8, 0, 0x15, 4, 3, arg0->unk_174, 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x30, 0, 0x15, 8, 3, temp_r4->unk_04, 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x58, 0, 0x15, 0xC, 3, temp_r4->unk_08, 0, 0);
    func_020fc0e0((u8 *) arg0 + 0x80, 0, 0x1F, 0x10, 4, temp_r4->unk_0c, 0, 0);
    func_02117e2c((u8 *) arg0 + 0xA8, 0, &data_0214a284, 0, 0, -0x40, 8);
    func_02117e2c((u8 *) arg0 + 0xC8, 0, &data_0214a290, 1, 0, -0x40, 8);
    func_02117e2c((u8 *) arg0 + 0xE8, 0, &data_0214a278, 2, 0, -0x40, 8);
    func_02117e2c((u8 *) arg0 + 0x108, 0, &data_0214a29c, 3, 0x80, 0, 8);
    var_r4 = (u8 *) arg0 + 0xA8;
    var_r5 = 0;
    do {
        func_02117c08(var_r4);
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
}
