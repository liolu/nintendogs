/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_02086b78();                                /* extern */

u8 func_020865e4(Obj *arg0) {
    return *(s8 *) (arg0->unk_0c + (func_02086b78() * 2));
}