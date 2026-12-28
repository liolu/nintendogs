/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020d69dc(void);

void func_ov028_0215d4d4(void) {
    if (func_020d69dc() != 0) {
        ((Obj *) data_ov028_0215deb0)->unk_1c = 0;
    }
}
