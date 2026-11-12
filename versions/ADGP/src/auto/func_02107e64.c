/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02093e24(void);
void func_021036fc(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_0215bca8;

void func_02107e64(void) {
    s32 temp_r0;

    if (data_0215bca8 == NULL) {
        return;
    }
    func_02112668(3, 0, 1);
    temp_r0                                  = func_02093e24();
    M2C_FIELD(data_0215bca8, s32 *, 0x11158) = temp_r0;
    func_021036fc(temp_r0);
}
