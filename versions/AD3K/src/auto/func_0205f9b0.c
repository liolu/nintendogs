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

s32 func_0205f168(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
void *func_0205f288();                              /* extern */
M2C_UNK func_0207b994(void *, M2C_UNK);             /* extern */

s32 func_0205f9b0(void) {
    Unk1 *temp_r2;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0205f288();
    if (func_0205f168(2, 7, 8) != 0) {
        return 0;
    }
    func_0207b994(temp_r4->unk_04 + 0xC, 4);
    temp_r2 = (Unk1 *) (temp_r4->unk_04);
    if (temp_r2->unk_0c == 1) {
        return 0;
    }
    func_0207b994((u8 *) temp_r2 + 0x18E, 4);
    return (M2C_FIELD(temp_r4->unk_04, u16 *, 0x18E) + 0x1F) & ~0x1F;
}
