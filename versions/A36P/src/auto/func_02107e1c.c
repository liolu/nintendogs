/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11158];
    s32 unk_11158;
} Obj;

M2C_UNK func_0209406c(void);
void func_021036b4(M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02107e1c(void) {
    s32 temp_r0;

    if (data_0215be48 == NULL) {
        return;
    }
    func_02112798(3, 0, 1);
    temp_r0                            = func_0209406c();
    ((Obj *) data_0215be48)->unk_11158 = temp_r0;
    func_021036b4(temp_r0);
}
