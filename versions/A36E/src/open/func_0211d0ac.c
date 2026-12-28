#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_020646fc(M2C_UNK, void *);
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_0206422c(void);
s32 func_0211d0ac(Obj *arg0) {
    if (arg0->unk_02 == 0) {
        data_02154b6c = 0;
        data_02154b68 = 7;
        return 1;
    }
    return 0;
}
