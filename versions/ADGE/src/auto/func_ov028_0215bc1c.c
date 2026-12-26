/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0xc];
    s16 unk_2c;
} Obj;

extern u8 *data_ov028_0215c030;
extern void func_ov028_0215b4b4(void);
s32 func_020bfe50(void *, void *);

void func_ov028_0215bc1c(void) {
    s32 sp0;
    s16 st;

    st = ((Obj *) data_ov028_0215c030)->unk_2c;
    if (st == 0) {
        goto done;
    }
    if (st != 1) {
        goto done;
    }
    if (func_020bfe50(func_ov028_0215b4b4, &sp0) != 0) {
        ((Obj *) data_ov028_0215c030)->unk_1c = 3;
    }
done:
    ((Obj *) data_ov028_0215c030)->unk_2c = 0;
}
