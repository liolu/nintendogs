/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5a];
    s16 unk_5a;
} Obj;

s16 func_ov004_021604e8();                          /* extern */

void func_ov004_02161ec8(Obj *arg0) {
    arg0->unk_5a = func_ov004_021604e8();
}
