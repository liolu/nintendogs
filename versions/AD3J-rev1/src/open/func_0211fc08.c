#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
s32 func_020658ac(void);
s32 func_02065d78(M2C_UNK, void *);
s32 func_0208120c();
M2C_UNK func_02081220(s32);
s32 func_0211fc08(Obj *arg0) {
    s32 ret;

    if (arg0->unk_02 == 0) {
        data_02156104 = 0;
        data_02156100 = 3;
        ret           = 1;
    } else {
        ret = 0;
    }
    if (ret != 0) {
        if (data_021560f0 == 0) {
            data_021560f0 = func_020658ac();
        }
        return 1;
    }
    return 0;
}
