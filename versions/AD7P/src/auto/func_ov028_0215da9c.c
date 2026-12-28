/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0xc];
    s16 unk_2c;
} Obj;

extern void func_ov028_0215d334(void);
s32 func_020d6564(void *, void *);

void func_ov028_0215da9c(void) {
    s32 sp0;
    s16 st;

    st = ((Obj *) data_ov028_0215deb0)->unk_2c;
    if (st == 0) {
        goto done;
    }
    if (st != 1) {
        goto done;
    }
    if (func_020d6564(func_ov028_0215d334, &sp0) != 0) {
        ((Obj *) data_ov028_0215deb0)->unk_1c = 3;
    }
done:
    ((Obj *) data_ov028_0215deb0)->unk_2c = 0;
}
