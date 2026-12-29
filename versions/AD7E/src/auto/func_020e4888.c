/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1115c];
    s32 unk_11158;
} Obj;

M2C_UNK func_020bab80(void);
void func_020e0160(M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e4888(void) {
    s32 temp_r0;

    if (data_0215b8b4 == NULL) {
        return;
    }
    func_020ef63c(3, 0, 1);
    temp_r0                            = func_020bab80();
    ((Obj *) data_0215b8b4)->unk_11158 = temp_r0;
    func_020e0160(temp_r0);
}
