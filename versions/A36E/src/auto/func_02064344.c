/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_02063b9c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_02063cbc();                              /* extern */
M2C_UNK func_0207fa08(void *, M2C_UNK);             /* extern */

s32 func_02064344(void) {
    Unk1 *temp_r2;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02063cbc();
    if (func_02063b9c(2, 7, 8) != 0) {
        return 0;
    }
    func_0207fa08(temp_r4->unk_04 + 0xC, 4);
    temp_r2 = (Unk1 *) (temp_r4->unk_04);
    if (temp_r2->unk_0c == 1) {
        return 0;
    }
    func_0207fa08((u8 *) temp_r2 + 0x18E, 4);
    return (M2C_FIELD(temp_r4->unk_04, u16 *, 0x18E) + 0x1F) & ~0x1F;
}
