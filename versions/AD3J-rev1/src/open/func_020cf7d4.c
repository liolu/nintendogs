#include "m2c.h"

#include "globals.h"
void func_02007128(void *, void *);
void func_020c78d8(void *, void *, void *);
void func_020cf7d4(void) {
    u8 buf[0x1c];

    func_02007128(buf, buf + 0x10);
    func_020c78d8((u8 *) data_02154c74 + 0x10, buf, buf + 0x10);
}
