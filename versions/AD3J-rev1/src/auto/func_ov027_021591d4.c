/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_0211fbb0(void);

void func_ov027_021591d4(void) {
    if (func_0211fbb0() != 0) {
        ((Obj *) data_ov027_02159bb0)->unk_1c = 0;
    }
}
