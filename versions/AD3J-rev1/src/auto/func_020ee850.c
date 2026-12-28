/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0213072b;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_02072214(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020740fc(u8, s32);                     /* extern */
M2C_UNK func_020747c4(M2C_UNK *, u8);               /* extern */
M2C_UNK func_020e9b94(M2C_UNK);                     /* extern */
M2C_UNK func_020e9c60(M2C_UNK);                     /* extern */
extern M2C_UNK data_02154cb8;

s32 func_020ee850(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0213072b + (((Obj *) &data_02154cb8)->unk_18 * 6)));
    func_020e9b94(2);
    func_020740fc(temp_r4, ((Obj *) &data_02154cb8)->unk_00);
    func_020e9c60(3);
    ((Unk1 *) (s32 *) data_02154dd8)->unk_0c = 0x5A;
    func_020747c4((s32 *) data_02154dd8, temp_r4);
    func_02072214((s32 *) data_02154dd8, 0x5A, 0);
    return 1;
}
