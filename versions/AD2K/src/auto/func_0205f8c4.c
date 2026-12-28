/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x190];
    u16 unk_190;
} Unk3;

typedef struct {
    u8 unk_00[0x184];
    u16 unk_184;
} Unk2;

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

s32 func_0205f8c4(void) {
    s32 var_r5;
    u16 temp_r5;
    Unk1 *temp_r1;
    Unk2 *temp_r1_2;
    Unk3 *temp_r1_3;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0205f288();
    if (func_0205f168(2, 7, 8) != 0) {
        return 0;
    }
    func_0207b994(temp_r4->unk_04 + 0xC, 4);
    temp_r1 = (Unk1 *) (temp_r4->unk_04);
    if (temp_r1->unk_0c == 1) {
        return 0;
    }
    func_0207b994((u8 *) temp_r1 + 0x184, 2);
    temp_r1_2 = (Unk2 *) (temp_r4->unk_04);
    if (temp_r1_2->unk_184 == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_0207b994((u8 *) temp_r1_2 + 0x190, 2);
    temp_r1_3 = (Unk3 *) (temp_r4->unk_04);
    temp_r5   = temp_r1_3->unk_190;
    if (var_r5 != 1) {
        return ((temp_r5 + 0x51) & ~0x1F) * 2;
    }
    func_0207b994((u8 *) temp_r1_3 + 0xF4, 2);
    return ((((temp_r5 + 0xC) * M2C_FIELD(temp_r4->unk_04, u16 *, 0xF4)) + 0x29) & ~0x1F) * 2;
}
