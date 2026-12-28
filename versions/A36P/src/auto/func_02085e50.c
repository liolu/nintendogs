/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020863e4();                                /* extern */

u8 func_02085e50(Obj *arg0) {
    return *(s8 *) (arg0->unk_0c + (func_020863e4() * 2));
}