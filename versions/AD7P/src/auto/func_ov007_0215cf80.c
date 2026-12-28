/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x58];
    s16 unk_58;
} Obj;

s32 func_020d62e0(void);
void func_020d6960(void *, void *);
extern u8 func_ov007_0215cce8;

void func_ov007_0215cf80(void) {
    s32 sp0;

    if (func_020d62e0() == 0) {
        return;
    }
    ((Obj *) data_ov007_02160d60)->unk_58 = 0x384;
    func_020d6960(&func_ov007_0215cce8, &sp0);
}
