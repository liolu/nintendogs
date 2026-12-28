/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_021345d7;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x14];
    u16 unk_18;
} Obj;

M2C_UNK func_02071234(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02073418(u8, s32);                     /* extern */
M2C_UNK func_020737a4(M2C_UNK *, u8);               /* extern */
M2C_UNK func_02111ce0(M2C_UNK);                     /* extern */
M2C_UNK func_02111dac(M2C_UNK);                     /* extern */
extern M2C_UNK data_0215ba8c;

s32 func_02116a70(void) {
    u8 temp_r4;

    temp_r4 = *((u8 *) ((s8 *) &data_021345d7 + (((Obj *) &data_0215ba8c)->unk_18 * 6)));
    func_02111ce0(2);
    func_02073418(temp_r4, ((Obj *) &data_0215ba8c)->unk_00);
    func_02111dac(3);
    ((Unk1 *) (s32 *) data_0215bbb4)->unk_0c = 0x5A;
    func_020737a4((s32 *) data_0215bbb4, temp_r4);
    func_02071234((s32 *) data_0215bbb4, 0x5A, 0);
    return 1;
}
