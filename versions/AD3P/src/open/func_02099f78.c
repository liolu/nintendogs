#include "m2c.h"

#include "globals.h"
void func_0200719c(void *, void *);
void func_02091ef8(void *, void *, void *);
void func_02099f78(void) {
    u8 buf[0x1c];

    func_0200719c(buf, buf + 0x10);
    func_02091ef8((u8 *) data_02158ec8 + 0x10, buf, buf + 0x10);
}
