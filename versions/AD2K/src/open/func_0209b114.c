#include "m2c.h"

#include "globals.h"
void func_0208a2d0(void *, void *);
void func_02093050(void *, void *, void *);
void func_0209b114(void) {
    u8 buf[0x1c];

    func_0208a2d0(buf, buf + 0x10);
    func_02093050((u8 *) data_0215c670 + 0x10, buf, buf + 0x10);
}
