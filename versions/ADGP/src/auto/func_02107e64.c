/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11158];
    s32 unk_11158;
} Obj;

M2C_UNK func_02093e24(void);
void func_021036fc(M2C_UNK);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02107e64(void) {
    s32 temp_r0;

    if (data_0215bca8 == NULL) {
        return;
    }
    func_02112668(3, 0, 1);
    temp_r0                            = func_02093e24();
    ((Obj *) data_0215bca8)->unk_11158 = temp_r0;
    func_021036fc(temp_r0);
}
