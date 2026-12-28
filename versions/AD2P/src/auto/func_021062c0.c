/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x483c];
    s32 unk_483c;
} Obj;

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */

void func_021062c0(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_0215bca8)->unk_483c = 0;
    temp_r5                           = func_0210e9b4(0, &data_02147cc0);
    temp_r7                           = func_0210e9b4(0, &data_02147cd0);
    temp_r6                           = func_0210e9b4(0, &data_02147ce0);
    temp_r5_2                         = func_0210e9b4(0, &data_02147cf4);
    func_02112f60(0, temp_r5);
    func_02112f94(0, temp_r7);
    func_02112da0(0, temp_r6);
    func_02112d44(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020fc7c8(0, &data_02147d04, &data_02147d14, &data_02147d24, &data_02147d28);
}
