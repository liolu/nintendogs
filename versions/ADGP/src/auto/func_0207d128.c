/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u16 unk_0c;
} Obj;

s32 func_0207d4b0();                                /* extern */
u16 func_0207d4c8(void *, u16);                     /* extern */

s32 func_0207d128(Obj *arg0) {
    if (func_0207d4b0() != 0) {
        return 0;
    }
    arg0->unk_0a = func_0207d4c8(arg0, arg0->unk_0a);
    arg0->unk_0c = (u16) (arg0->unk_0c + 1);
    return 1;
}
