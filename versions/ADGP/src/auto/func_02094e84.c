/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x70];
    s16 unk_70;
} Obj;

M2C_UNK func_02080e7c(void);

void func_02094e84(Obj *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = arg1;
    temp_r0 = func_02080e7c();
    if (var_r5 == -1) {
        var_r5 = (s32) (s16) ((u16) ((u32) ((u16) ((temp_r0 * 0x10DCD) + 1) * 0x14) >> 0x10) + 0x75);
    }
    arg0->unk_70 = (s16) var_r5;
}
