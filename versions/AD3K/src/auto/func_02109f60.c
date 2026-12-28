/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_021040b8(M2C_UNK);
void func_021043fc(void);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02109f60(void) {
    s32 temp_r0;

    func_021040b8((s32) (data_0215ec98 + 0x5034));
    temp_r0 = ((Obj *) data_0215ec98)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_0215ec98 == NULL) {
        return;
    }
    func_021043fc();
    func_02114cec(3, 0, 0);
}
