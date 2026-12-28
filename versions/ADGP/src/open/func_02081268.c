#include "m2c.h"
typedef struct {
    u8 unk_00[0x68];
    u32 unk68;
    u32 unk6c;
} Unk_02081268;
typedef union {
    s64 v;
    struct {
        u32 lo;
        u32 hi;
    } f;
} Ret64_02081268;

s64 func_02081268(void) {
    Unk_02081268 *p = (Unk_02081268 *) 0x27ffc80;
    return *(s64 *) &p->unk68;
}
