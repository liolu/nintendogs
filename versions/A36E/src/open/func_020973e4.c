#include "m2c.h"

#include "globals.h"
void func_0200718c(void *, void *);
void func_0208f68c(void *, void *, void *);
void func_020973e4(void) {
    u8 buf[0x1c];

    func_0200718c(buf, buf + 0x10);
    func_0208f68c((u8 *) data_021534f8 + 0x10, buf, buf + 0x10);
}
