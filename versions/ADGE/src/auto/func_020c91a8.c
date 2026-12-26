/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_020ca3a8();                                /* extern */
extern void *data_02159e28;

void func_020c91a8(void) {
    ((Obj *) data_02159e28)->unk_3c = func_020ca3a8();
}
