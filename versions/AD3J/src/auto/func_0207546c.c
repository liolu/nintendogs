/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
} Obj;

s32 func_01ffda04(s16);                             /* extern */
M2C_UNK func_020309bc(s32, M2C_UNK);                /* extern */
s32 func_0206cf44(void *, M2C_UNK, s16, M2C_UNK);   /* extern */

s32 func_0207546c(Obj *arg0) {
    if (func_0206cf44(arg0, 5, arg0->unk_98, -1) != 0) {
        if (arg0->unk_90 == 8) {
            func_020309bc(func_01ffda04(arg0->unk_98), 0x2D);
        }
        return 1;
    }
    return 0;
}
