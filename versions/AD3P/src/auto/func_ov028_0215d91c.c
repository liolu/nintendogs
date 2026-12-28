/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020d6788(void *, void *);
extern u8 func_ov028_0215d414;

s32 func_ov028_0215d91c(void) {
    s32 sp0;

    if (((Obj *) data_ov028_0215ddf0)->unk_1c != 1) {
        return 0;
    }
    ((Obj *) data_ov028_0215ddf0)->unk_1c = 0;
    return func_020d6788(&func_ov028_0215d414, &sp0);
}
