#include "m2c.h"
typedef struct {
    u8 unk_00[0x68];
    u32 unk68;
    u32 unk6c;
} Unk_020b0fbc;
typedef union {
    s64 v;
    struct {
        u32 lo;
        u32 hi;
    } f;
} Ret64_020b0fbc;

s64 func_020b0fbc(void) {
    Unk_020b0fbc *p = (Unk_020b0fbc *) 0x27ffc80;
    return *(s64 *) &p->unk68;
}
