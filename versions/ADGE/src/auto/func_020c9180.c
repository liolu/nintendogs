/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

s32 func_020ca3a8();                                /* extern */
extern void *data_02159e28;

void func_020c9180(void) {
    ((Obj *) data_02159e28)->unk_40 = func_020ca3a8();
}
