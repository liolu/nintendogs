/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x68];
    s32 unk_88;
} Obj;

void func_01ffdfe4(M2C_UNK);

void func_02110ea8(Obj *arg0) {
    Unk1 *temp_r1;
    Unk2 *temp_r2;

    if (arg0->unk_88 != 0) {
        temp_r1                      = (Unk1 *) (arg0->unk_1c);
        temp_r1->unk_04 = (s32) (temp_r1->unk_04 | 1);
    }
    func_01ffdfe4((s32) arg0);
    temp_r2                      = (Unk2 *) (arg0->unk_1c);
    temp_r2->unk_04 = (s32) (temp_r2->unk_04 & ~1);
    arg0->unk_88 = 0;
}
