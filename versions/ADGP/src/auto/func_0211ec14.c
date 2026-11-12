/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02003c58(M2C_UNK);
void func_02097b20(void);
void func_020fc66c(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_0214db60;
extern void *data_0215bca8;

void func_0211ec14(s32 arg0) {
    s32 temp_r0;

    func_020fc66c(M2C_FIELD(arg0, s32 *, 0x934), (s32) &data_0214db60, 2);
    func_02097b20();
    temp_r0 = M2C_FIELD(data_0215bca8, s32 *, 0xB4);
    if ((temp_r0 != 0x19) && (temp_r0 != 0x1B)) {
        return;
    }
    func_02003c58(0xA);
}
