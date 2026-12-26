/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    void *unk_08;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void *func_0207e000(void *, M2C_UNK, M2C_UNK);      /* extern */

s32 func_0207ddc4(Obj *arg0, s32 arg1) {
    s32 temp_r5;
    Unk1 *temp_r0;
    Unk2 *temp_r4;

    temp_r4 = (Unk2 *) ((u8 *) arg0 + 0x24);
    temp_r5 = arg0->unk_24;
    temp_r0 = (Unk1 *) func_0207e000(temp_r4, 0x10, 4);
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0->unk_00     = arg1;
    temp_r0->unk_04     = temp_r5;
    temp_r0->unk_08     = (s32) temp_r4->unk_04;
    temp_r0->unk_0c = (void *) temp_r4->unk_08;
    temp_r4->unk_08   = temp_r0;
    return 1;
}
