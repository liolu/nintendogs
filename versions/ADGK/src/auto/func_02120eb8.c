/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
} Unk1;

typedef struct {
    u8 unk_00[0x934];
    s32 unk_934;
} Obj;

void func_02086d8c(M2C_UNK);
void func_02098cbc(void);
void func_020fd688(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02120eb8(Obj *arg0) {
    s32 temp_r0;

    func_020fd688(arg0->unk_934, (s32) &data_02151374, 2);
    func_02098cbc();
    temp_r0 = ((Unk1 *) data_0215ec98)->unk_b4;
    if ((temp_r0 != 0x19) && (temp_r0 != 0x1B)) {
        return;
    }
    func_02086d8c(0xA);
}
