/* compiler: 1.2/sp2p3 */
/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_020e4cc4(M2C_UNK);
void func_020e5008(void);
void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_021554e8;

void func_020ea17c(void) {
    s32 temp_r0;

    func_020e4cc4((s32) (data_021554e8 + 0x3b90));
    temp_r0 = M2C_FIELD(data_021554e8, s32 *, 0xA8);
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_021554e8 == NULL) {
        return;
    }
    func_020e5008();
    func_020f309c(3, 0, 0);
}
