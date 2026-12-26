/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x18];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    u8 unk_08[0x2c];
    void *unk_34;
    s32 unk_38;
} Obj;

void func_02081c64(M2C_UNK);

void func_02081310(Obj *arg0, s32 arg1) {
    Unk1 *var_r5;

    *(u16 *) 0x04000060          = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    arg0->unk_38 = arg1;
    var_r5                       = (Unk1 *) (arg0->unk_04);
    if (var_r5 == NULL) {
        return;
    }
    do {
        arg0->unk_34 = var_r5;
        if (((u32) (var_r5->unk_1c << 0x1C) >> 0x1F) == 0) {
            func_02081c64((s32) arg0);
        }
        var_r5 = (Unk1 *) (var_r5->unk_00);
    } while (var_r5 != NULL);
}
