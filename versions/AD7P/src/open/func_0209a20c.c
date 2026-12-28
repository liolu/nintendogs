#include "m2c.h"

#include "globals.h"
void func_0200720c(void *, void *);
void func_02092094(void *, void *, void *);
void func_0209a20c(void) {
    u8 buf[0x1c];

    func_0200720c(buf, buf + 0x10);
    func_02092094((u8 *) data_02159748 + 0x10, buf, buf + 0x10);
}
