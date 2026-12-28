/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0212fdc7;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_02070ac8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02072cf0(u8, s32);                     /* extern */
M2C_UNK func_0207307c(M2C_UNK *, u8);               /* extern */
M2C_UNK func_0209adc8(M2C_UNK);                     /* extern */
M2C_UNK func_0209ae94(M2C_UNK);                     /* extern */
extern M2C_UNK data_02159074;

s32 func_0209fac0(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212fdc7 + (((Obj *) &data_02159074)->unk_18 * 6)));
    func_0209adc8(2);
    func_02072cf0(temp_r4, ((Obj *) &data_02159074)->unk_00);
    func_0209ae94(3);
    ((Unk1 *) (s32 *) data_02159198)->unk_0c = 0x5A;
    func_0207307c((s32 *) data_02159198, temp_r4);
    func_02070ac8((s32 *) data_02159198, 0x5A, 0);
    return 1;
}
