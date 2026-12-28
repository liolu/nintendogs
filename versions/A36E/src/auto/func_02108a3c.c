/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    void *unk_214;
} Obj;

void func_0211a000(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02108a3c(Obj *arg0, s32 arg1) {
    Unk1 *temp_r0;

    temp_r0 = (Unk1 *) (arg0->unk_214);
    if (temp_r0->unk_1c == 0) {
        func_0211a000((s32) temp_r0, 0, arg1);
        return;
    }
    func_0211a000((s32) temp_r0, 3, arg1);
}
