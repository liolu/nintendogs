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

M2C_UNK func_021067b4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_02118ac4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0211ccd8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cd34(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cef4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cf28(M2C_UNK, s32);                /* extern */
M2C_UNK func_02121b3c(void *);                      /* extern */
M2C_UNK func_02121d60(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_02122480(Obj *arg0) {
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
    temp_r6      = func_02118ac4(0, &data_02149f40);
    temp_r8      = func_02118ac4(0, &data_02149f50);
    temp_r7      = func_02118ac4(0, &data_02149f60);
    temp_r6_2    = func_02118ac4(0, &data_02149f78);
    func_0211cef4(0, temp_r6);
    func_0211cf28(0, temp_r8);
    func_0211cd34(0, temp_r7);
    func_0211ccd8(0, temp_r6_2);
    func_021067b4((u8 *) arg0 + 8, 0, 0x15, 4, 3, arg0->unk_174, 0, 0);
    func_021067b4((u8 *) arg0 + 0x30, 0, 0x15, 8, 3, temp_r4->unk_04, 0, 0);
    func_021067b4((u8 *) arg0 + 0x58, 0, 0x15, 0xC, 3, temp_r4->unk_08, 0, 0);
    func_021067b4((u8 *) arg0 + 0x80, 0, 0x1F, 0x10, 4, temp_r4->unk_0c, 0, 0);
    func_02121d60((u8 *) arg0 + 0xA8, 0, &data_02149ef8, 0, 0, -0x40, 8);
    func_02121d60((u8 *) arg0 + 0xC8, 0, &data_02149f04, 1, 0, -0x40, 8);
    func_02121d60((u8 *) arg0 + 0xE8, 0, &data_02149eec, 2, 0, -0x40, 8);
    func_02121d60((u8 *) arg0 + 0x108, 0, &data_02149f10, 3, 0x80, 0, 8);
    var_r4 = (u8 *) arg0 + 0xA8;
    var_r5 = 0;
    do {
        func_02121b3c(var_r4);
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
}
