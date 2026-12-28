#include "m2c.h"
typedef struct {
    u8 unk_00[0x68];
    u32 unk68;
    u32 unk6c;
} Unk_0207c550;
typedef union {
    s64 v;
    struct {
        u32 lo;
        u32 hi;
    } f;
} Ret64_0207c550;

s64 func_0207c550(void) {
    Unk_0207c550 *p = (Unk_0207c550 *) 0x27ffc80;
    return *(s64 *) &p->unk68;
}
