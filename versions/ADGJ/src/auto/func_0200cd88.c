/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02123607;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_020a1e88(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020a3d70(u8, s32);                     /* extern */
M2C_UNK func_020a4438(M2C_UNK *, u8);               /* extern */
M2C_UNK func_0200810c(M2C_UNK);                     /* extern */
M2C_UNK func_020081d8(M2C_UNK);                     /* extern */
extern M2C_UNK data_0214a2c4;

s32 func_0200cd88(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_02123607 + (((Obj *) &data_0214a2c4)->unk_18 * 6)));
    func_0200810c(2);
    func_020a3d70(temp_r4, ((Obj *) &data_0214a2c4)->unk_00);
    func_020081d8(3);
    ((Unk1 *) (s32 *) data_0214a3e4)->unk_0c = 0x5A;
    func_020a4438((s32 *) data_0214a3e4, temp_r4);
    func_020a1e88((s32 *) data_0214a3e4, 0x5A, 0);
    return 1;
}
