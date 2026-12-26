/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x102];
    u16 unk_10a;
} Obj;

M2C_UNK func_0206fde8(M2C_UNK, M2C_UNK);
M2C_UNK func_020beeb4(void);
void func_020c1028(M2C_UNK);

extern void *data_02156ec0;

s32 func_020c17a8(void) {
    if (func_020beeb4() == 0) {
        return 0;
    }
    if (((Obj *) data_02156ec0)->unk_04 != 0) {
        return 0;
    }
    if (func_0206fde8((s32) ((Obj *) data_02156ec0)->unk_10a, (s32) func_020c1028) != 0) {
        ((Obj *) data_02156ec0)->unk_04 = 1;
        return 1;
    }
    return 0;
}
