#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_020954c4(void);
s32 func_02095990(M2C_UNK, void *);
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_020856bc(Obj *arg0) {
    s32 ret;

    if (arg0->unk_02 == 0) {
        data_0214b714 = 0;
        data_0214b710 = 3;
        ret           = 1;
    } else {
        ret = 0;
    }
    if (ret != 0) {
        if (data_0214b700 == 0) {
            data_0214b700 = func_020954c4();
        }
        return 1;
    }
    return 0;
}
