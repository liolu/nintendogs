/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov028_02159f70;
extern void func_ov028_021595c4(void);
s32 func_0211d3b0(void *, s32, void *);

s32 func_ov028_02159aec(void) {
    s32 sp0;

    if (*(s32 *) (data_ov028_02159f70 + 0x1C) != 0) {
        return 0;
    }
    *(s32 *) (data_ov028_02159f70 + 0x20) = 1;
    *(s32 *) (data_ov028_02159f70 + 0x28) = 0;
    *(s16 *) (data_ov028_02159f70 + 0x24) = 0;
    *(s16 *) (data_ov028_02159f70 + 0x26) = 0;
    return func_0211d3b0((void *) func_ov028_021595c4, 2, &sp0);
}
