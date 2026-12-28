/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

M2C_UNK func_0202f088(void *);                      /* extern */

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_02036774(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r3;

    temp_r3                          = arg0 + 0x3B4;
    temp_r0                          = ((Obj *) data_0215ca54)->unk_1c;
    temp_r0_2                        = temp_r0 + 0x30;
    *(M2C_S12 *) ((s8 *) arg0 + 948) = *(M2C_S12 *) ((s8 *) temp_r0 + 48);

    func_0202f088(arg0);
}
