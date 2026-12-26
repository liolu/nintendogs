#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;
typedef struct {
    u8 unk_00[0x10];
    u16 unk10;
} Unk_0207d41c;
u16 func_0207d41c(u32 arg0, u16 arg1) {
    Obj *addr               = (Obj *) (arg0 + 0x24);
    u16 old                = addr->unk_10;
    addr->unk_10 = arg1;
    return old;
}
