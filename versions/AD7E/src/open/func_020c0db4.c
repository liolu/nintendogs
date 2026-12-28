#include "m2c.h"

#include "globals.h"
void func_0200720c(void *, void *);
void func_020b8c28(void *, void *, void *);
void func_020c0db4(void) {
    u8 buf[0x1c];

    func_0200720c(buf, buf + 0x10);
    func_020b8c28((u8 *) data_0215b868 + 0x10, buf, buf + 0x10);
}
