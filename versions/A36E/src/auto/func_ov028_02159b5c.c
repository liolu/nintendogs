/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov028_02159f70;
extern void func_ov028_021593f4(void);
s32 func_0211ceac(void *, void *);

void func_ov028_02159b5c(void) {
    s32 sp0;
    s16 st;

    st = *(s16 *) (data_ov028_02159f70 + 0x2C);
    if (st == 0) {
        goto done;
    }
    if (st != 1) {
        goto done;
    }
    if (func_0211ceac(func_ov028_021593f4, &sp0) != 0) {
        *(s32 *) (data_ov028_02159f70 + 0x1C) = 3;
    }
done:
    *(s16 *) (data_ov028_02159f70 + 0x2C) = 0;
}
