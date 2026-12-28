/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11158];
    s32 unk_11158;
} Obj;

M2C_UNK func_020cef48(void);
void func_020f4084(M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f860c(void) {
    s32 temp_r0;

    if (data_02159eb4 == NULL) {
        return;
    }
    func_02102c14(3, 0, 1);
    temp_r0                            = func_020cef48();
    ((Obj *) data_02159eb4)->unk_11158 = temp_r0;
    func_020f4084(temp_r0);
}
