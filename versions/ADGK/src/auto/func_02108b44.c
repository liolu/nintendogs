/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11164];
    s32 unk_11158;
} Obj;

M2C_UNK func_02094f7c(void);
void func_021044c0(M2C_UNK);
void func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02108b44(void) {
    s32 temp_r0;

    if (data_0215ec98 == NULL) {
        return;
    }
    func_02114cec(3, 0, 1);
    temp_r0                            = func_02094f7c();
    ((Obj *) data_0215ec98)->unk_11158 = temp_r0;
    func_021044c0(temp_r0);
}
