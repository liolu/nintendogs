/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_02003dc4(M2C_UNK);
void func_02111a64(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02111ab4(M2C_UNK, M2C_UNK, M2C_UNK);

extern void *data_0215bca8;

void func_021200a0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_0215bca8, s32 *, 0xBC);
    switch (temp_r0) {                              /* irregular */
        case 23:
            func_02003dc4(0xA);
            func_02111ab4(0x14, (s32) M2C_FIELD(arg0, s16 *, 0x1C18), (s32) M2C_FIELD(arg0, s16 *, 0x1C1A));
            return;
        case 25:
            func_02111a64(0x14, (s32) M2C_FIELD(arg0, s16 *, 0x1C18), (s32) M2C_FIELD(arg0, s16 *, 0x1C1A));
            return;
    }
}
