/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0212fd4f;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_02071260(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02073444(u8, s32);                     /* extern */
M2C_UNK func_020737d0(M2C_UNK *, u8);               /* extern */
M2C_UNK func_0209ad9c(M2C_UNK);                     /* extern */
M2C_UNK func_0209ae68(M2C_UNK);                     /* extern */
extern M2C_UNK data_02158ed8;

s32 func_0209fbc0(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_0212fd4f + (((Obj *) &data_02158ed8)->unk_18 * 6)));
    func_0209ad9c(2);
    func_02073444(temp_r4, ((Obj *) &data_02158ed8)->unk_00);
    func_0209ae68(3);
    ((Unk1 *) (s32 *) data_02158ffc)->unk_0c = 0x5A;
    func_020737d0((s32 *) data_02158ffc, temp_r4);
    func_02071260((s32 *) data_02158ffc, 0x5A, 0);
    return 1;
}
