#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;
/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Mem_SetExpHeapGroupId from https://github.com/RonyxDumb/mkds src/arm9/020176b0_Mem_SetExpHeapGroupId.c (license: none),
 * reused by tools/donor_match.py */
M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);
u16 func_0207d41c(u32 arg0, u16 arg1) {
    Obj *addr               = (Obj *) (arg0 + 0x24);
    u16 old                = addr->unk_10;
    addr->unk_10 = arg1;
    return old;
}
