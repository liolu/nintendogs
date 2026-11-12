/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_ov007_02159b94(void);

extern void *data_ov007_0215bf24;

void func_ov007_0215a88c(void) {
    s16 temp_r1;

    if (data_ov007_0215bf24 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(data_ov007_0215bf24, s16 *, 0x12C);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(data_ov007_0215bf24, s16 *, 0x12C) = (s16) (temp_r1 - 1);
    }
    func_ov007_02159b94();
}
