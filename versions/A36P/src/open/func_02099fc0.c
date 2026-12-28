#include "m2c.h"

#include "globals.h"
void func_0200719c(void *, void *);
void func_02092140(void *, void *, void *);
void func_02099fc0(void) {
    u8 buf[0x1c];

    func_0200719c(buf, buf + 0x10);
    func_02092140((u8 *) data_02159064 + 0x10, buf, buf + 0x10);
}
