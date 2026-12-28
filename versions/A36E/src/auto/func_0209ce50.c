/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0212c653;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_02070528(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02072724(u8, s32);                     /* extern */
M2C_UNK func_02072ab0(M2C_UNK *, u8);               /* extern */
M2C_UNK func_020981ec(M2C_UNK);                     /* extern */
M2C_UNK func_020982b8(M2C_UNK);                     /* extern */
extern M2C_UNK data_02153508;

s32 func_0209ce50(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212c653 + (((Obj *) &data_02153508)->unk_18 * 6)));
    func_020981ec(2);
    func_02072724(temp_r4, ((Obj *) &data_02153508)->unk_00);
    func_020982b8(3);
    ((Unk1 *) (s32 *) data_0215362c)->unk_0c = 0x5A;
    func_02072ab0((s32 *) data_0215362c, temp_r4);
    func_02070528((s32 *) data_0215362c, 0x5A, 0);
    return 1;
}
