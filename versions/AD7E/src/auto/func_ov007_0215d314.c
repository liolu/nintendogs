/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020ab7dc(void);

void func_ov007_0215d314(void) {
    if (func_020ab7dc() != 0) {
        ((Obj *) data_ov007_02160c40)->unk_28 = 1;
    }
}
