/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2a];
    s32 unk_2c;
} Obj;

s32 func_0211a520(void *);                          /* extern */

s32 func_02118254(Obj *arg0) {
    if (arg0->unk_2c == 0) {
        return 0;
    }
    if (arg0->unk_00 != 1) {
        return 0;
    }
    return func_0211a520((u8 *) arg0 + 0x2C);
}
