/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    u16 unk_0a;
    s16 unk_0c;
} Obj;

void func_02068810(M2C_UNK);
M2C_UNK func_02103634(void);
void func_020a7584(M2C_UNK);

void func_020a7424(void) {
    s16 temp_r0_2;
    s16 temp_r1;
    Unk1 *temp_r0;

    if (((Obj *) data_021538cc)->unk_08 != 0) {
        func_020a7584((s32) data_021538cc);
        temp_r1 = ((Obj *) data_021538cc)->unk_08;
        if ((s32) temp_r1 <= 0) {
            return;
        }
        ((Obj *) data_021538cc)->unk_08 = (s16) (temp_r1 - 1);
        if (((Obj *) data_021538cc)->unk_08 != 0) {
            return;
        }
        temp_r0         = (Unk1 *) ((void *) func_02103634());
        temp_r0->unk_26 = (u16) (temp_r0->unk_26 ^ 1);
        return;
    }
    if (((Obj *) data_021538cc)->unk_0a == 0) {
        return;
    }
    func_02068810(8);
    temp_r0_2 = ((Obj *) data_021538cc)->unk_0c;
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1300);
            *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0xC00);
            break;
        case 2:
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x300;
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1800;
            break;
    }
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 2;
    *(u16 *) 0x0400100C &= ~0x40;
    *(u16 *) 0x0400100C             = (*(u16 *) 0x0400100C & 0x43) | 0xF00;
    ((Obj *) data_021538cc)->unk_0a = 0U;
}
