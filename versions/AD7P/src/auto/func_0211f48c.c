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

void func_02003cc8(M2C_UNK);
void func_02097db4(void);
void func_020fc90c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0211f48c(Obj *arg0) {
    s32 temp_r0;

    func_020fc90c(arg0->unk_934, (s32) &data_0214e450, 2);
    func_02097db4();
    temp_r0 = ((Unk1 *) data_0215bd78)->unk_b4;
    if ((temp_r0 != 0x19) && (temp_r0 != 0x1B)) {
        return;
    }
    func_02003cc8(0xA);
}
