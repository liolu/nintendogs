#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
extern u16 data_02155668;
s32 func_020643e8(void);
s32 func_020648b8(M2C_UNK, void *);
s32 func_02080c28();
M2C_UNK func_02080c3c(s32);
s32 func_020c02d0(Obj *arg0) {
    s32 ret;

    if (arg0->unk_02 == 0) {
        data_0215567c = 0;
        data_02155678 = 3;
        ret           = 1;
    } else {
        ret = 0;
    }
    if (ret != 0) {
        if (data_02155668 == 0) {
            data_02155668 = func_020643e8();
        }
        return 1;
    }
    return 0;
}
