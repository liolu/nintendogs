/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_021320c7;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_0206c294(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0206e478(u8, s32);                     /* extern */
M2C_UNK func_0206e804(M2C_UNK *, u8);               /* extern */
M2C_UNK func_0209bf38(M2C_UNK);                     /* extern */
M2C_UNK func_0209c004(M2C_UNK);                     /* extern */
extern M2C_UNK data_0215c680;

s32 func_020a0cc8(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_021320c7 + (((Obj *) &data_0215c680)->unk_18 * 6)));
    func_0209bf38(2);
    func_0206e478(temp_r4, ((Obj *) &data_0215c680)->unk_00);
    func_0209c004(3);
    ((Unk1 *) (s32 *) data_0215c7a8)->unk_0c = 0x5A;
    func_0206e804((s32 *) data_0215c7a8, temp_r4);
    func_0206c294((s32 *) data_0215c7a8, 0x5A, 0);
    return 1;
}
