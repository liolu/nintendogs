/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

s32 func_02087880(void *, M2C_UNK);                 /* extern */

s32 func_02087f84(Obj *arg0) {
    if (func_02087880(arg0, 8) == 0) {
        return 0;
    }
    arg0->unk_08    = 0;
    arg0->unk_10 = 0xE;
    arg0->unk_0c  = (s32) (arg0->unk_0c & ~0x30);
    return 1;
}
