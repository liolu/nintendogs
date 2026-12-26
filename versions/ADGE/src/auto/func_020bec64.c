/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

s32 func_020c0278();                                /* extern */
extern void *data_02155660;

void func_020bec64(void) {
    if (func_020c0278() != 0) {
        ((Obj *) data_02155660)->unk_20 = 0;
    }
}
